// 功能：功能未能确认。
// 名称：dev_seq_next
// 地址：0xc05a4ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * dev_seq_next(int param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = *(uint **)(param_1 + 0x48);
  uVar2 = *puVar1 + 1;
  uVar3 = puVar1[1] + (uint)(0xfffffffe < *puVar1);
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  *param_3 = uVar2;
  param_3[1] = uVar3;
  if ((int)(uint)(uVar2 < puVar1[2]) <= (int)uVar3) {
    puVar1 = (uint *)0x0;
  }
  return puVar1;
}
