// 功能：功能未能确认；可见对 __udivsi3、__do_div64 的调用。
// 名称：tcp_update_pacing_rate
// 地址：0xc065f940
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_update_pacing_rate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint extraout_r2;
  int extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar4 = *(uint *)(param_1 + 0x470);
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x3e4) * 80000;
  if (uVar4 < *(uint *)(param_1 + 0x46c) >> 1) {
    uVar3 = 200;
  }
  else {
    uVar3 = 0x78;
  }
  if (uVar4 < *(uint *)(param_1 + 0x438)) {
    uVar4 = *(uint *)(param_1 + 0x438);
  }
  lVar2 = (ulonglong)uVar4 * ((ulonglong)uVar3 * (uVar1 & 0xffffffff) & 0xffffffff);
  uVar6 = (uint)lVar2;
  iVar5 = uVar4 * (int)(uVar1 * (longlong)(int)uVar3 >> 0x20) + (int)((ulonglong)lVar2 >> 0x20);
  if (*(int *)(param_1 + 0x40c) != 0) {
    if (iVar5 == 0) {
      uVar6 = __udivsi3(uVar6,*(int *)(param_1 + 0x40c));
      iVar5 = 0;
    }
    else {
      __do_div64(uVar6,iVar5,iVar5,iVar5,param_4);
      uVar6 = extraout_r2;
      iVar5 = extraout_r3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xf0);
  if (iVar5 == 0 && uVar6 < *(uint *)(param_1 + 0xf0)) {
    uVar4 = uVar6;
  }
  *(uint *)(param_1 + 0xec) = uVar4;
  return;
}
