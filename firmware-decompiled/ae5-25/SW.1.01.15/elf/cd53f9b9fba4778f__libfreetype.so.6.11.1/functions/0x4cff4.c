// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004cffe、LAB_0004d048，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004cff4
// 地址：0x4cff4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004cff4(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  pbVar2 = (byte *)*param_1;
  if (param_2 <= pbVar2) {
    *param_1 = pbVar2;
    return;
  }
  do {
    while( true ) {
      uVar4 = (uint)*pbVar2;
      uVar3 = uVar4 - 9;
      bVar5 = uVar3 == 1;
      if (1 < uVar3) {
        bVar5 = uVar4 == 0xd;
        uVar3 = uVar4 - 0xc;
      }
      if ((*pbVar2 & 0xdf) != 0 && (uVar3 != 0 && !bVar5)) break;
LAB_0004cffe:
      pbVar2 = pbVar2 + 1;
      if (param_2 <= pbVar2) goto LAB_0004d048;
    }
    if (uVar4 != 0x25) break;
    if (param_2 <= pbVar2) goto LAB_0004cffe;
    do {
      pbVar1 = pbVar2;
      pbVar2 = pbVar1 + 1;
      if (param_2 == pbVar2) goto LAB_0004cffe;
    } while (*pbVar2 != 10 && *pbVar2 != 0xd);
    pbVar2 = pbVar1 + 2;
  } while (pbVar2 < param_2);
LAB_0004d048:
  *param_1 = pbVar2;
  return;
}
