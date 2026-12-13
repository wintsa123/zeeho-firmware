// 功能：功能未能确认；可见对 DataMemoryBarrier、__nss_lookup 的调用。
// 名称：FUN_41e170c8
// 地址：0x41e170c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e170c8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_41e63a6c == '\0') {
    uVar2 = 0xffffffff;
    iVar1 = FUN_41e1ebe4(param_2,"setnetgrent",0,param_1);
    if (iVar1 == 0) {
      uVar2 = *param_2;
    }
    DAT_41e63a70 = __pointer_chk_guard ^ uVar2;
    DataMemoryBarrier(0x1b);
    DAT_41e63a6c = 1;
    return iVar1;
  }
  if ((DAT_41e63a70 ^ __pointer_chk_guard) == 0xffffffff) {
    return 1;
  }
  *param_2 = DAT_41e63a70 ^ __pointer_chk_guard;
  iVar1 = __nss_lookup(param_2,"setnetgrent",0);
  return iVar1;
}
