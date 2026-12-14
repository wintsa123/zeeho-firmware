// 功能：处理单个设备的链路状态事件：更新 rfc2863_policy，若设备处于 up 且 carrier 变化则停用/重新激活 qdisc，并调用 netdev_state_change 通知上层。
// 名称：linkwatch_do_dev
// 地址：0xc06367cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void linkwatch_do_dev(int param_1,undefined4 param_2)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffff7;
  rfc2863_policy(param_1,param_2,
                 (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x30) << 0x1d < 0) {
      dev_deactivate();
    }
    else {
      dev_activate(param_1);
    }
    netdev_state_change(param_1);
  }
  disableIRQinterrupts();
  **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
  return;
}
