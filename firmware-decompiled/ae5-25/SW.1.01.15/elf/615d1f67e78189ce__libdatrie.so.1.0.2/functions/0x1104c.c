// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e18、FUN_00010fa0、FUN_00011018，操作全局量 LAB_0001107e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001104c
// 地址：0x1104c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_0001104c(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;

  uVar6 = (uint)*(byte *)(param_2 + 1);
  iVar2 = FUN_00010e18(param_1,1);
  if (iVar2 != -1) {
    do {
      iVar2 = -iVar2;
      if ((int)(uVar6 + 2) < iVar2) goto LAB_0001107e;
      iVar2 = FUN_00010e18(param_1,iVar2);
    } while (iVar2 != -1);
  }
  iVar2 = uVar6 + 3;
  while( true ) {
    if ((*param_1 <= iVar2) && (iVar7 = FUN_00010fa0(param_1,iVar2), iVar7 == 0)) {
      return 0;
    }
    iVar7 = FUN_00010e18(param_1,iVar2);
    if (iVar7 < 0) break;
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x7fffffff) {
      return 0;
    }
  }
LAB_0001107e:
  sVar1 = *param_2;
  iVar7 = iVar2 - uVar6;
  do {
    if (sVar1 < 1) {
      return iVar7;
    }
    pbVar8 = (byte *)((int)param_2 + 1);
    while( true ) {
      uVar4 = (uint)pbVar8[1];
      if ((int)(0x7fffffff - uVar4) < iVar7) break;
      iVar3 = FUN_00011018(param_1,uVar4 + iVar7);
      iVar5 = (int)pbVar8 - (int)param_2;
      if (iVar3 == 0) break;
      pbVar8 = pbVar8 + 1;
      if (*param_2 <= iVar5) {
        return iVar7;
      }
    }
    iVar7 = FUN_00010e18(param_1,iVar2);
    if (iVar7 == -1) {
      if (0x7ffffffd < *param_1 - 1U) {
        return 0;
      }
      iVar7 = FUN_00010fa0(param_1);
      if (iVar7 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_00010e18(param_1,iVar2);
    sVar1 = *param_2;
    iVar2 = -iVar2;
    iVar7 = iVar2 - uVar6;
  } while( true );
}
