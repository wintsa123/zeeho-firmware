// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、fseek、ftell、malloc、fread，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025212
// 地址：0x25212
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00025212(char *param_1,size_t *param_2)

{
  FILE *__stream;
  int iVar1;
  size_t sVar2;
  void *__ptr;

  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    return (void *)0x0;
  }
  iVar1 = fseek(__stream,0,2);
  if ((-1 < iVar1) && (sVar2 = ftell(__stream), -1 < (int)sVar2)) {
    *param_2 = sVar2;
    iVar1 = fseek(__stream,0,0);
    if (-1 < iVar1) {
      sVar2 = *param_2;
      __ptr = malloc(sVar2);
      if ((__ptr == (void *)0x0) || (sVar2 = fread(__ptr,1,sVar2,__stream), sVar2 == *param_2)) {
        fclose(__stream);
        return __ptr;
      }
      fclose(__stream);
      free(__ptr);
      return (void *)0x0;
    }
  }
  fclose(__stream);
  return (void *)0x0;
}
