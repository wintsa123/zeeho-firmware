// 功能：实现 buffer_write_to_filename：设置、写入或发送数据；调用 fopen64、fwrite、fclose，使用字符串 "wb"，根据条件分支处理。
// 名称：buffer_write_to_filename
// 地址：0x18f6c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void buffer_write_to_filename(char *param_1,void *param_2,size_t param_3)

{
  FILE *__s;

  __s = fopen64(param_1,"wb");
  if (__s == (FILE *)0x0) {
    return;
  }
  fwrite(param_2,1,param_3,__s);
  fclose(__s);
  return;
}
