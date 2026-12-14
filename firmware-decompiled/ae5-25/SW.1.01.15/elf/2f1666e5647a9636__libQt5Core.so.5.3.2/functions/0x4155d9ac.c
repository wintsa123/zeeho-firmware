// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e7680、FUN_4155d828、FUN_4155faa4，操作全局量 LAB_4155daa4、LAB_4155da1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155d9ac
// 地址：0x4155d9ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155d9ac(int *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short sVar11;
  short sVar12;

  if (*param_1 == 0) {
    iVar4 = param_1[5];
  }
  else {
    iVar4 = param_1[0x19];
  }
  sVar11 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar7 = 0;
  do {
    if (*param_1 == 0) {
      iVar5 = *(int *)param_1[4];
    }
    else {
      iVar5 = param_1[0x18];
    }
    iVar6 = *(int *)(iVar5 + 4);
    psVar10 = (short *)(iVar5 + *(int *)(iVar5 + 0xc) + iVar4 * 2);
    while (iVar4 < iVar6) {
      if ((param_4 != 0) && (param_4 <= iVar7)) goto LAB_4155daa4;
      sVar12 = *psVar10;
      iVar7 = iVar7 + 1;
      if (param_5 == 1) {
        iVar5 = FUN_414e7680();
        if (iVar5 == 0) {
          iVar9 = param_5;
        }
        uVar2 = (uint)(iVar5 == 0);
LAB_4155da1c:
        sVar12 = sVar11;
      }
      else {
        if (param_5 == 2) {
          if (sVar12 == 10) {
            iVar8 = 1;
            uVar2 = 1;
            if (sVar11 == 0xd) {
              iVar9 = param_5;
            }
            else {
              iVar9 = 1;
            }
            goto LAB_4155da1e;
          }
        }
        else {
          sVar12 = sVar11;
          if (param_5 == 0) {
            uVar2 = FUN_414e7680();
            if (uVar2 != 0) {
              iVar9 = 1;
            }
            goto LAB_4155da1c;
          }
        }
        uVar2 = 0;
      }
LAB_4155da1e:
      iVar4 = iVar4 + 1;
      psVar10 = psVar10 + 1;
      sVar11 = sVar12;
      if (uVar2 != 0) goto LAB_4155da24;
    }
    if ((param_4 != 0) && (param_4 <= iVar7)) goto LAB_4155daa4;
    if (*param_1 == 0) {
      bVar1 = true;
      goto LAB_4155db16;
    }
    iVar5 = FUN_4155d828(param_1,iVar4,0xffffffff,0xffffffff);
    bVar1 = false;
    if (iVar5 == 0) {
LAB_4155db16:
      if (((param_4 == 0) || (iVar7 < param_4)) &&
         (((iVar7 == 0 ||
           (((int *)param_1[4] != (int *)0x0 &&
            (param_1[5] + iVar7 < *(int *)(*(int *)param_1[4] + 4))))) ||
          (((int *)*param_1 != (int *)0x0 &&
           ((iVar4 = (**(code **)(*(int *)*param_1 + 0x48))(), iVar4 == 0 && (bVar1)))))))) {
        iVar8 = 0;
      }
      else {
LAB_4155daa4:
        if ((((param_5 == 2) && (0 < iVar7)) &&
            ((((int *)param_1[4] != (int *)0x0 &&
              (param_1[5] + iVar7 == *(int *)(*(int *)param_1[4] + 4))) ||
             (((int *)*param_1 != (int *)0x0 &&
              (iVar4 = (**(code **)(*(int *)*param_1 + 0x48))(), iVar4 != 0)))))) && (sVar11 == 0xd)
           ) {
          iVar9 = iVar9 + 1;
          iVar8 = 1;
        }
LAB_4155da24:
        if (param_3 != (int *)0x0) {
          *param_3 = iVar7 - iVar9;
        }
        if (param_2 != (undefined4 *)0x0) {
          uVar3 = FUN_4155faa4(param_1);
          *param_2 = uVar3;
        }
        if (iVar8 == 0) {
          iVar8 = 1;
          param_1[0x28] = iVar7 - iVar9;
        }
        else {
          param_1[0x28] = iVar7;
        }
      }
      return iVar8;
    }
  } while( true );
}
