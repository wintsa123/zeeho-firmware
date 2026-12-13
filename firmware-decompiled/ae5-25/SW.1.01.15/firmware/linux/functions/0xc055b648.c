// 功能：功能未能确认；可见对 console_lock、vc_cons_allocated 的调用。
// 名称：vcs_open
// 地址：0xc055b648
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vcs_open(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *(uint *)(param_1 + 0x2c) & 0x7f;
  console_lock();
  if ((uVar2 == 0) || (iVar1 = vc_cons_allocated(uVar2 - 1), iVar1 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffa;
  }
  console_unlock();
  return uVar3;
}
