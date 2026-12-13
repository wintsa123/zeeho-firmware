// 功能：功能未能确认；可见对 _extract_crng_constprop_0、disableIRQinterrupts 的调用。
// 名称：_crng_backtrack_protect.constprop.0
// 地址：0xc0569420
// 组件：Linux
// 反编译器：Ghidra 12.2

void _crng_backtrack_protect_constprop_0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar4;
  uint *puVar3;

  uVar1 = param_2 - 1U | 3;
  if ((int)(uVar1 + 0x21) < 0x41) {
    param_1 = (uint *)((int)param_1 + uVar1 + 1);
  }
  else {
    _extract_crng_constprop_0();
  }
  disableIRQinterrupts();
  puVar2 = (uint *)&DAT_c084940c;
  puVar3 = param_1;
  do {
    puVar4 = puVar3 + 1;
    *puVar2 = *puVar2 ^ *puVar3;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 8);
  return;
}
