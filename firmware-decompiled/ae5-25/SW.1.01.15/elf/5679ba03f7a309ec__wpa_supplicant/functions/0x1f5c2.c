// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001f5c2
// 地址：0x1f5c2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_0001f5c2(undefined4 param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;

  uVar1 = FUN_0001eb52(param_1,1);
  pbVar2 = (byte *)(uVar1 + 1);
  bVar3 = 0;
  while ((uVar1 != 0 && ((int)(pbVar2 + ~uVar1) < (int)(uint)*(byte *)(uVar1 + 1)))) {
    pbVar2 = pbVar2 + 1;
    if (bVar3 < (*pbVar2 & 0x7f)) {
      bVar3 = *pbVar2 & 0x7f;
    }
  }
  uVar1 = FUN_0001eb52(param_1,0x32);
  pbVar2 = (byte *)(uVar1 + 1);
  while ((uVar1 != 0 && ((int)(pbVar2 + ~uVar1) < (int)(uint)*(byte *)(uVar1 + 1)))) {
    pbVar2 = pbVar2 + 1;
    if (bVar3 < (*pbVar2 & 0x7f)) {
      bVar3 = *pbVar2 & 0x7f;
    }
  }
  return bVar3;
}
