// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_ram_02d34952
// 地址：0x2d34952
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34952(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar1 = uVar2 >> (param_4 & 0x1f);
  if (param_2 < 1) {
    *(uint *)(param_1 + 0x1c) = uVar2 - *(byte *)(param_3 + param_2) * uVar1;
  }
  else {
    pbVar3 = (byte *)(param_2 + -1 + param_3);
    *(uint *)(param_1 + 0x20) = (uVar2 + *(int *)(param_1 + 0x20)) - *pbVar3 * uVar1;
    *(uint *)(param_1 + 0x1c) = uVar1 * ((uint)*pbVar3 - (uint)*(byte *)(param_3 + param_2));
  }
  FUN_ram_02d3484e();
  return;
}
