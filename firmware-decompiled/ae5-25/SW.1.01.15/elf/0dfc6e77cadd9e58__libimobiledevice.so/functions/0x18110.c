// 功能：功能未能确认；可见对 fopen64、fwrite 的调用。
// 名称：debug_buffer_to_file
// 地址：0x18110
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debug_buffer_to_file(char *param_1,void *param_2,size_t param_3)

{
  FILE *__s;

  if (DAT_0003ab08 == 0) {
    return;
  }
  __s = fopen64(param_1,"wb");
  fwrite(param_2,1,param_3,__s);
  fflush(__s);
  fclose(__s);
  return;
}
