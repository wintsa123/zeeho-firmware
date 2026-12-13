// 功能：功能未能确认；可见对 getutent_r 的调用。
// 名称：getutxent
// 地址：0x41e2bd34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutxent(void)

{
  int iVar1;
  undefined4 uStack_c;

  if ((DAT_41e62360 == (void *)0x0) && (DAT_41e62360 = malloc(0x180), DAT_41e62360 == (void *)0x0))
  {
    return 0;
  }
  iVar1 = getutent_r(DAT_41e62360,&uStack_c);
  if (iVar1 < 0) {
    return 0;
  }
  return uStack_c;
}
