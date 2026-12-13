// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：tcp_cong_avoid_ai
// 地址：0xc066e3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_cong_avoid_ai(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;

  if (*(uint *)(param_1 + 0x474) < param_2) {
    param_3 = param_3 + *(uint *)(param_1 + 0x474);
    uVar1 = *(uint *)(param_1 + 0x470);
  }
  else {
    uVar1 = *(int *)(param_1 + 0x470) + 1;
    *(uint *)(param_1 + 0x470) = uVar1;
  }
  if (param_3 < param_2) {
    *(uint *)(param_1 + 0x474) = param_3;
  }
  else {
    uVar2 = __aeabi_uidivmod();
    uVar1 = uVar1 + (int)uVar2;
    *(int *)(param_1 + 0x474) = (int)((ulonglong)uVar2 >> 0x20);
  }
  if (*(uint *)(param_1 + 0x478) <= uVar1) {
    uVar1 = *(uint *)(param_1 + 0x478);
  }
  *(uint *)(param_1 + 0x470) = uVar1;
  return;
}
