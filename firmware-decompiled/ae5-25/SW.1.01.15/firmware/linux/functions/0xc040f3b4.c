// 功能：功能未能确认；可见对 arm_copy_from_user、vfp_restore_user_hwstate 的调用。
// 名称：restore_vfp_context
// 地址：0xc040f3b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int restore_vfp_context(undefined4 param_1)

{
  int iVar1;
  int iStack_128;
  int iStack_124;
  undefined1 auStack_120 [264];
  undefined1 auStack_18 [20];

  iVar1 = arm_copy_from_user(&iStack_128,param_1,0x120);
  if (iVar1 == 0) {
    if ((iStack_128 == 0x56465001) && (iStack_124 == 0x120)) {
      iVar1 = vfp_restore_user_hwstate(auStack_120,auStack_18);
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
