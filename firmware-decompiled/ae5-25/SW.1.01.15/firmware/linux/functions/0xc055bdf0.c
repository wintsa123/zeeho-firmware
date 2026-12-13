// 功能：功能未能确认；可见对 console_lock、vcs_size 的调用。
// 名称：vcs_lseek
// 地址：0xc055bdf0
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong vcs_lseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  longlong lVar2;

  console_lock();
  iVar1 = vcs_size(*(undefined4 *)(param_1 + 0x10));
  console_unlock();
  if (iVar1 < 0) {
    return (longlong)iVar1;
  }
  lVar2 = fixed_size_llseek(param_1,extraout_r1,param_3,param_4,param_5);
  return lVar2;
}
