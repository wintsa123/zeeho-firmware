// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0007de6a
// 地址：0x7de6a
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_0007de6a(void)

{
  void *__s;

  __s = (void *)FUN_00029df8(0x88,"x509_vfy.c",0x7c1);
  if (__s == (void *)0x0) {
    FUN_00020326(0xb,0x8e,0x41,"x509_vfy.c",0x7c4);
    __s = (void *)0x0;
  }
  else {
    memset(__s,0,0x88);
  }
  return __s;
}
