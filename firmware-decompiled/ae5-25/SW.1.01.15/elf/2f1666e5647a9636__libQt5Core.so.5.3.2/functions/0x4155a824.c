// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_4155a83a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155a824
// 地址：0x4155a824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155a824(int *param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;

  iVar2 = *param_1;
  iVar7 = *(int *)(iVar2 + 8);
  if ((*(int *)(iVar2 + 0xc) == iVar7) ||
     (uVar4 = param_1[5], iVar8 = (int)uVar4 >> 0x1f,
     (int)((param_4 - iVar8) - (uint)(param_3 < uVar4)) < 0 ==
     (SBORROW4(param_4,iVar8) != SBORROW4(param_4 - iVar8,(uint)(param_3 < uVar4))))) {
LAB_4155a83a:
    iVar2 = 0;
    param_5[0] = 0;
    param_5[1] = 0;
  }
  else {
    iVar8 = param_1[3];
    if (iVar8 == 0) {
      iVar5 = param_1[2];
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar2 + iVar7 * 4 + 0x10) + 4);
    }
    iVar10 = param_1[1];
    uVar4 = iVar5 - iVar10;
    iVar5 = (int)uVar4 >> 0x1f;
    if ((int)((param_4 - iVar5) - (uint)(param_3 < uVar4)) < 0 ==
        (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar4)))) {
      if (*(int *)(iVar2 + 0xc) - iVar7 == 1) goto LAB_4155a83a;
      uVar6 = param_3 - uVar4;
      iVar5 = (param_4 - iVar5) - (uint)(param_3 < uVar4);
      piVar9 = (int *)(iVar2 + (iVar7 + 0x40000004) * 4);
      for (iVar10 = 1; iVar10 < iVar8; iVar10 = iVar10 + 1) {
        piVar9 = piVar9 + 1;
        iVar3 = *piVar9;
        uVar4 = *(uint *)(iVar3 + 4);
        iVar1 = (int)uVar4 >> 0x1f;
        if ((int)((iVar5 - iVar1) - (uint)(uVar6 < uVar4)) < 0 !=
            (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)(uVar6 < uVar4)))) {
          iVar2 = *(int *)(iVar3 + 0xc);
          *param_5 = uVar4 - uVar6;
          param_5[1] = (iVar1 - iVar5) - (uint)(uVar4 < uVar6);
          return iVar2 + uVar6 + iVar3;
        }
        bVar11 = uVar6 < uVar4;
        uVar6 = uVar6 - uVar4;
        iVar5 = (iVar5 - iVar1) - (uint)bVar11;
      }
      uVar4 = param_1[2];
      *param_5 = uVar4 - uVar6;
      param_5[1] = (((int)uVar4 >> 0x1f) - iVar5) - (uint)(uVar4 < uVar6);
      iVar2 = *(int *)(iVar2 + 0x10 + (iVar7 + iVar8) * 4);
      iVar7 = uVar6 + *(int *)(iVar2 + 0xc);
    }
    else {
      *param_5 = uVar4 - param_3;
      param_5[1] = (iVar5 - param_4) - (uint)(uVar4 < param_3);
      iVar2 = *(int *)(iVar2 + iVar7 * 4 + 0x10);
      iVar7 = iVar10 + param_3 + *(int *)(iVar2 + 0xc);
    }
    iVar2 = iVar2 + iVar7;
  }
  return iVar2;
}
