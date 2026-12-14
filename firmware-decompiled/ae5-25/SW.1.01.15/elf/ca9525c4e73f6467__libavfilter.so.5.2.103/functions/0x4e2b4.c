// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e2b4
// 地址：0x4e2b4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e2b4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  iVar7 = *(int *)(param_2 + 0x48);
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar5 = param_3 * iVar7;
  uVar4 = (ushort)*(byte *)(iVar3 + 0x2c);
  if (uVar4 == 0) {
    iVar6 = 3;
  }
  else {
    iVar6 = 0;
  }
  iVar1 = FUN_0007cfe0(iVar5,param_4,param_3,param_4,param_4);
  iVar5 = FUN_0007cfe0(iVar7 + iVar5,param_4);
  if (iVar1 < iVar5) {
    iVar7 = *(int *)(param_2 + 0x44);
    piVar8 = (int *)(param_2 + iVar6 * 4);
    while( true ) {
      pbVar2 = (byte *)(*piVar8 +
                       piVar8[8] * iVar1 +
                       (int)(short)(ushort)*(byte *)(iVar3 + 0x30) * (int)(short)uVar4);
      if (uVar4 == 0) {
        if (0 < iVar7) {
          iVar6 = 0;
          do {
            iVar6 = iVar6 + 1;
            *pbVar2 = (byte)(*(int *)(iVar3 + 8) * ((uint)*pbVar2 - *(int *)(iVar3 + 0x24)) +
                             *(int *)(iVar3 + 0x28) >> 0x10);
            iVar7 = *(int *)(param_2 + 0x44);
            pbVar2 = pbVar2 + 1;
          } while (iVar6 < iVar7);
        }
      }
      else if (0 < iVar7) {
        iVar6 = 0;
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          pbVar2[iVar6] =
               (byte)(*(int *)(iVar3 + 8) * ((uint)pbVar2[iVar6] - *(int *)(iVar3 + 0x24)) +
                      *(int *)(iVar3 + 0x28) >> 0x10);
          iVar7 = *(int *)(param_2 + 0x44);
          iVar6 = iVar6 + 4;
        } while (iVar9 < iVar7);
      }
      if (iVar5 == iVar1 + 1) break;
      iVar1 = iVar1 + 1;
      uVar4 = (ushort)*(byte *)(iVar3 + 0x2c);
    }
  }
  return 0;
}
