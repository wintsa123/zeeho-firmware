// 功能：功能未能确认；函数体调用了 FUN_00079e20。
// 名称：BIO_vsnprintf
// 地址：0x7b238
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_vsnprintf(char *buf,size_t n,char *format,va_list args)

{
  int iVar1;
  size_t local_18;
  char *pcStack_14;
  uint local_10;
  int local_c [2];

  local_18 = n;
  pcStack_14 = buf;
  iVar1 = FUN_00079e20(&pcStack_14,0,&local_18,&local_10,local_c,format,args);
  if ((iVar1 == 0) || (local_c[0] != 0)) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = local_10 | (int)local_10 >> 0x1f;
  }
  return local_10;
}
