// 功能：功能未能确认；可见对 can_nice、set_user_nice 的调用。
// 名称：binder_set_nice
// 地址：0xc060eac4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060eb50) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void binder_set_nice(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar1 = can_nice(*(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 0xc),param_1);
  if (iVar1 != 0) {
    set_user_nice(*(undefined4 *)(((uint)&uStack_18 & 0xffffe000) + 0xc),param_1);
    return;
  }
  iVar1 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  iVar2 = 0x14 - *(int *)(*(int *)(iVar1 + 0x338) + 0x248);
  set_user_nice(iVar1,iVar2);
  if ((0x13 < iVar2) &&
     (printk(&DAT_c07814dc,*(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x1e8))
     , _DAT_c084bd64 != 0)) {
    _DAT_c084bd64 = 2;
  }
  return;
}
