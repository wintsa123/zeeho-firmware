// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41c9e174
// 地址：0x41c9e174
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9e174(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  cVar1 = *param_1;
  if (cVar1 == 'K' || (cVar1 == 'V' || cVar1 == 'r')) {
    return 1;
  }
  if (cVar1 != 'D') {
    return 0;
  }
  iVar2 = (byte)param_1[1] - 0x77;
  uVar3 = (byte)param_1[1] & 0xdf;
  bVar6 = 0x4e < uVar3;
  bVar4 = uVar3 == 0x4f;
  if (!bVar4) {
    bVar6 = iVar2 != 0;
  }
  bVar5 = iVar2 == 1;
  if (!bVar6 || (bVar4 || bVar5)) {
    iVar2 = 1;
  }
  if (bVar6 && (!bVar4 && !bVar5)) {
    iVar2 = 0;
  }
  return iVar2;
}
