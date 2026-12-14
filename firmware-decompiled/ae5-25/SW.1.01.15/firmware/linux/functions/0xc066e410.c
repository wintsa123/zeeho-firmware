// 功能：Reno 拥塞避免入口：若 cwnd 小于 ssthresh 走 tcp_slow_start，否则调用 tcp_cong_avoid_ai 执行加性增。
// 名称：tcp_reno_cong_avoid
// 地址：0xc066e410
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_reno_cong_avoid(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar1 = *(uint *)(param_1 + 0x470);
  uVar2 = *(uint *)(param_1 + 0x46c);
  if (uVar1 < uVar2) {
    if ((uint)(*(int *)(param_1 + 0x440) << 1) <= uVar1) {
      return;
    }
    param_3 = param_3 + uVar1;
    uVar3 = *(uint *)(param_1 + 0x478);
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    uVar1 = uVar2;
    if (uVar3 <= uVar2) {
      uVar1 = uVar3;
    }
    param_3 = param_3 - uVar2;
    *(uint *)(param_1 + 0x470) = uVar1;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x405) << 0x19)) {
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x478);
  }
  if (*(uint *)(param_1 + 0x474) < uVar1) {
    param_3 = param_3 + *(uint *)(param_1 + 0x474);
    uVar2 = uVar1;
  }
  else {
    uVar2 = uVar1 + 1;
    *(uint *)(param_1 + 0x470) = uVar2;
  }
  if (param_3 < uVar1) {
    *(uint *)(param_1 + 0x474) = param_3;
    if (uVar2 <= uVar3) {
      uVar3 = uVar2;
    }
    *(uint *)(param_1 + 0x470) = uVar3;
  }
  else {
    uVar4 = __aeabi_uidivmod(param_3);
    uVar2 = uVar2 + (int)uVar4;
    *(int *)(param_1 + 0x474) = (int)((ulonglong)uVar4 >> 0x20);
    if (uVar2 <= uVar3) {
      uVar3 = uVar2;
    }
    *(uint *)(param_1 + 0x470) = uVar3;
  }
  return;
}
