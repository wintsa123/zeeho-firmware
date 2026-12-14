// 功能：恢复信号帧：从用户栈复制 sigmask 与 0x54 字节 sigcontext 到 pt_regs，修正 CPSR 执行状态并恢复 VFP 上下文
// 名称：restore_sigframe
// 地址：0xc040f3f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint restore_sigframe(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_6c [8];
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;

  uVar1 = arm_copy_from_user(auStack_6c,param_2 + 0x68,8);
  if (uVar1 == 0) {
    set_current_blocked(auStack_6c);
  }
  uVar2 = arm_copy_from_user(auStack_64,param_2 + 0x14,0x54);
  uVar2 = uVar2 | uVar1;
  if (uVar2 == 0) {
    *param_1 = uStack_58;
    param_1[1] = uStack_54;
    param_1[2] = uStack_50;
    param_1[3] = uStack_4c;
    param_1[4] = uStack_48;
    param_1[5] = uStack_44;
    param_1[6] = uStack_40;
    param_1[7] = uStack_3c;
    param_1[8] = uStack_38;
    param_1[9] = uStack_34;
    param_1[10] = uStack_30;
    param_1[0xb] = uStack_2c;
    param_1[0xc] = uStack_28;
    param_1[0xd] = uStack_24;
    param_1[0xe] = uStack_20;
    param_1[0xf] = uStack_1c;
  }
  else {
    uStack_18 = param_1[0x10];
  }
  param_1[0x10] = uStack_18 & 0xfffffebf;
  if ((int)(uStack_18 << 0x18) < 0) {
LAB_c040f476:
    if ((DAT_c080080c & 8) == 0) {
      param_1[0x10] = uStack_18 & 0xfffffe30 | 0x10;
    }
    else {
      param_1[0x10] = uStack_18 & 0xfffffe30;
    }
    uVar2 = uVar2 | 1;
  }
  else {
    if ((uStack_18 & 0x1f) != 0x10) {
      uVar1 = (DAT_c080080c & 0xf) >> 3;
      if ((uStack_18 & 0x1f) != 0) {
        uVar1 = 0;
      }
      if (uVar1 == 0) goto LAB_c040f476;
    }
    if (uVar2 == 0) {
      uVar1 = restore_vfp_context(param_2 + 0xe8);
      return uVar1;
    }
  }
  return uVar2;
}
