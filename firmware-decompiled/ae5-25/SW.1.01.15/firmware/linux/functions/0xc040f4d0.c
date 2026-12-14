// 功能：保存并清理用户浮点硬件状态，将 VFP 上下文复制到信号帧。
// 名称：preserve_vfp_context
// 地址：0xc040f4d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void preserve_vfp_context(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [264];
  undefined1 auStack_20 [20];

  __memzero(&uStack_130);
  uStack_12c = 0x120;
  uStack_130 = 0x56465001;
  iVar1 = vfp_preserve_user_clear_hwstate(auStack_128,auStack_20);
  if (iVar1 == 0) {
    arm_copy_to_user(param_1,&uStack_130,0x120);
  }
  return;
}
