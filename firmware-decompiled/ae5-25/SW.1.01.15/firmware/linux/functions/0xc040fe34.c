// 功能：异常通知分发：用户态异常补充 fault 信息后 force_sig_info，内核态异常调用 die
// 名称：arm_notify_die
// 地址：0xc040fe34
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_notify_die(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                   undefined4 param_5)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  if ((*(uint *)(param_2 + 0x40) & 0xf) == 0) {
    uVar1 = (uint)(auStack_88 + 0x80) & 0xffffe000;
    *(undefined4 *)(*(int *)(uVar1 + 0xc) + 0x478) = param_4;
    *(undefined4 *)(*(int *)(uVar1 + 0xc) + 0x474) = param_5;
    force_sig_info(*param_3,param_3,*(undefined4 *)(uVar1 + 0xc));
    return;
  }
  die(param_1,param_2,param_4);
  return;
}
