// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02d348ba
// 地址：0x2d348ba
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d348ba(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar1 = uVar2 / param_4;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x1c) = uVar2 - (param_4 - param_3) * uVar1;
  }
  else {
    *(uint *)(param_1 + 0x20) = (*(int *)(param_1 + 0x20) + uVar2) - (param_4 - param_2) * uVar1;
    *(uint *)(param_1 + 0x1c) = uVar1 * (param_3 - param_2);
  }
  FUN_ram_02d3484e();
  return;
}
