// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_00031684
// 地址：0x31684
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00031684(byte *param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;

  uVar4 = (uint)*param_1;
  if (uVar4 - 1 < 0x3f) {
    iVar7 = 0;
    do {
      *(byte *)(param_2 + iVar7) = param_1[iVar7];
      iVar7 = iVar7 + 1;
    } while (iVar7 <= (int)uVar4);
    iVar7 = uVar4 + 1;
    uVar5 = (uint)param_1[iVar7];
    if ((uVar5 - 1 < 0x3f) && (param_1[uVar4 + 2] == 0x5f)) {
      iVar1 = 0;
      do {
        *(byte *)(param_3 + iVar1) = param_1[iVar1 + iVar7];
        iVar1 = iVar1 + 1;
      } while (iVar1 <= (int)uVar5);
      iVar1 = uVar5 + 1;
      pbVar2 = param_1 + iVar1 + iVar7;
      if ((param_1[iVar1 + iVar7] == 4) && (pbVar2[1] == 0x5f)) {
        if ((pbVar2[2] | 0x20) == 0x75) {
          bVar9 = (pbVar2[3] | 0x20) == 100;
        }
        else {
          if ((pbVar2[2] | 0x20) != 0x74) {
            return 0;
          }
          bVar9 = (pbVar2[3] | 0x20) == 99;
        }
        if ((bVar9) && ((pbVar2[4] | 0x20) == 0x70)) {
          pbVar8 = (byte *)(param_3 + iVar1 + -1);
          pbVar6 = pbVar2 + 5;
          do {
            pbVar3 = pbVar2 + 1;
            pbVar8 = pbVar8 + 1;
            *pbVar8 = *pbVar2;
            pbVar2 = pbVar3;
          } while (pbVar3 != pbVar6);
          *(undefined1 *)(param_3 + iVar1 + 5) = 0;
          while( true ) {
            uVar4 = (uint)*pbVar6;
            if (uVar4 == 0) {
              *param_4 = *pbVar6;
              return 1;
            }
            if ((0x3f < uVar4) || (param_1 + 0x100 <= pbVar6 + uVar4 + 2)) break;
            iVar7 = 0;
            do {
              param_4[iVar7] = pbVar6[iVar7];
              iVar7 = iVar7 + 1;
            } while (iVar7 <= (int)uVar4);
            pbVar6 = pbVar6 + uVar4 + 1;
            param_4 = param_4 + uVar4 + 1;
          }
        }
      }
    }
  }
  return 0;
}
