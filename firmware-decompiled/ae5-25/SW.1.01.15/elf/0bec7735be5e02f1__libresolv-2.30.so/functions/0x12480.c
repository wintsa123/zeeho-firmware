// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf。
// 名称：FUN_00012480
// 地址：0x12480
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012480(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;

  bVar1 = *param_1;
  do {
    if (bVar1 == 0) {
      return 1;
    }
    pbVar4 = param_1 + 1;
    pbVar5 = pbVar4;
    do {
      param_1 = pbVar5 + 1;
      uVar3 = (uint)*pbVar5;
      uVar2 = (uVar3 & 0xffffffdf) - 0x41;
      bVar7 = 0x18 < uVar2;
      bVar6 = uVar2 == 0x19;
      if (0x19 < uVar2) {
        bVar7 = 8 < uVar3 - 0x30;
        bVar6 = uVar3 - 0x30 == 9;
      }
      if ((bVar7 && !bVar6) && (uVar3 != 0x2d && uVar3 != 0x5f)) {
        return 0;
      }
      pbVar5 = param_1;
    } while (param_1 < pbVar4 + bVar1);
    bVar1 = *param_1;
  } while( true );
}
