// 功能：初始化 ICMPv6 发送使用的 flowi6：清零结构并填入源/目的地址与协议等字段。
// 名称：icmpv6_flow_init
// 地址：0xc06b0c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpv6_flow_init(undefined4 param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4,
                     undefined4 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  __memzero(param_2,0x48);
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  param_2[0xc] = *param_4;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = uVar3;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  param_2[8] = *param_5;
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  *(undefined1 *)(param_2 + 0x11) = param_3;
  *param_2 = param_6;
  *(undefined1 *)((int)param_2 + 0xe) = 0x3a;
  *(undefined1 *)((int)param_2 + 0x45) = 0;
  return;
}
