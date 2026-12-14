// 功能：进入 CWR 拥塞窗口缩减状态：按当前窗口减小 snd_cwnd 并设置 CWR 标志。
// 名称：tcp_enter_cwr.part.0
// 地址：0xc0660d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_enter_cwr_part_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  *(undefined4 *)(param_1 + 0x544) = 0;
  *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
  *(undefined4 *)(param_1 + 0x484) = *(undefined4 *)(param_1 + 0x470);
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x18))();
  iVar2 = (uint)*(byte *)(param_1 + 0x44a) << 0x1f;
  if (iVar2 < 0) {
    *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) | 2;
  }
  *(undefined4 *)(param_1 + 0x46c) = uVar1;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_1,2,iVar2,pcVar3,param_4);
  }
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | 2;
  return;
}
