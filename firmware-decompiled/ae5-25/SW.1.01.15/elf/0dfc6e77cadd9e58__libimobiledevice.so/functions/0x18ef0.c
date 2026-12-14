// 功能：实现 buffer_read_from_filename：查询、读取或获取所需数据；调用 fopen64、fseek、ftell、rewind、malloc，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
// 名称：buffer_read_from_filename
// 地址：0x18ef0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void buffer_read_from_filename(char *param_1,undefined4 *param_2,size_t *param_3)

{
  FILE *__stream;
  size_t __n;
  void *__ptr;
  size_t sVar1;

  param_3[0] = 0;
  param_3[1] = 0;
  __stream = fopen64(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    return;
  }
  fseek(__stream,0,2);
  __n = ftell(__stream);
  rewind(__stream);
  if (__n != 0) {
    __ptr = malloc(__n + 1);
    *param_2 = __ptr;
    sVar1 = fread(__ptr,1,__n,__stream);
    if (-1 < (int)__n && sVar1 == __n) {
      fclose(__stream);
      *param_3 = sVar1;
      param_3[1] = 0;
      return;
    }
  }
  fclose(__stream);
  return;
}
