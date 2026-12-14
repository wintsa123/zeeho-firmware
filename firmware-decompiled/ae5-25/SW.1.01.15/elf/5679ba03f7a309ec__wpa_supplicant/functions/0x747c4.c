// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000747c4
// 地址：0x747c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000747c4(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;

  pbVar1 = param_1;
  do {
    pbVar2 = pbVar1;
    pbVar1 = pbVar2 + 1;
  } while (*pbVar2 - 0x30 < 10);
  if (*pbVar2 == 0) {
    if ((int)pbVar2 - (int)param_1 == 4) {
      bVar3 = true;
    }
    else {
      bVar3 = (int)pbVar2 - (int)param_1 == 8;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
