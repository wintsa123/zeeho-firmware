// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000cbe0、FUN_00009138、FUN_0000d51e、FUN_0000d8a4、FUN_00012ae8，操作全局量 LAB_00012f4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012d0a
// 地址：0x12d0a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d0a(uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;

  if (param_2[2] != 0) {
    puVar14 = param_1;
    puVar4 = param_2;
    if (((-1 < (int)((uint)(ushort)param_1[3] << 0x1c)) || (param_1[4] == 0)) &&
       (iVar3 = FUN_0000cbe0(param_1), iVar3 != 0)) {
      puVar4 = (undefined4 *)FUN_00009138();
      *puVar4 = 9;
      return 0xffffffff;
    }
    uVar1 = (ushort)param_1[3];
    piVar11 = (int *)*param_2;
    uVar8 = uVar1 & 2;
    piVar12 = piVar11 + 2;
    iVar3 = *piVar11;
    uVar10 = piVar11[1];
    if ((uVar1 & 2) == 0) {
      if ((int)((uint)uVar1 << 0x1f) < 0) {
        do {
          bVar2 = false;
          while (uVar10 != 0) {
            if (!bVar2) {
              iVar5 = FUN_0000d51e(iVar3,10,uVar10);
              if (iVar5 == 0) {
                uVar8 = uVar10 + 1;
              }
              else {
                uVar8 = (iVar5 + 1) - iVar3;
              }
              bVar2 = true;
            }
            uVar6 = *param_1;
            if (uVar8 < uVar10) {
              uVar9 = uVar8;
            }
            else {
              uVar9 = uVar10;
            }
            if ((param_1[4] < uVar6) && (uVar13 = param_1[2] + param_1[5], (int)uVar13 < (int)uVar9)
               ) {
              FUN_0000d8a4(uVar6,iVar3,uVar13);
              *param_1 = *param_1 + uVar13;
              iVar5 = FUN_00012ae8(param_1);
              if (iVar5 != 0) goto LAB_00012f4e;
            }
            else if ((int)uVar9 < (int)param_1[5]) {
              uVar13 = uVar9;
              FUN_0000d8a4(uVar6,iVar3,uVar9);
              param_1[2] = param_1[2] - uVar13;
              *param_1 = *param_1 + uVar13;
            }
            else {
              uVar13 = (*(code *)param_1[0xb])(param_1[7],iVar3);
              if ((int)uVar13 < 1) goto LAB_00012f4e;
            }
            uVar8 = uVar8 - uVar13;
            if (uVar8 == 0) {
              iVar5 = FUN_00012ae8(param_1);
              if (iVar5 != 0) goto LAB_00012f4e;
              bVar2 = false;
            }
            iVar5 = param_2[2];
            iVar3 = iVar3 + uVar13;
            uVar10 = uVar10 - uVar13;
            param_2[2] = iVar5 - uVar13;
            if (iVar5 - uVar13 == 0) {
              return 0;
            }
          }
          iVar3 = *piVar12;
          uVar10 = piVar12[1];
          piVar12 = piVar12 + 2;
        } while( true );
      }
      do {
        while (uVar10 == 0) {
          iVar3 = *piVar12;
          uVar10 = piVar12[1];
          piVar12 = piVar12 + 2;
        }
        if (((param_1[3] & 0x4200) == 0x4200) && (param_1[2] < uVar10)) {
          uVar8 = param_1[5];
          iVar5 = *param_1 - param_1[4];
          do {
            iVar7 = uVar8 * 2;
            uVar8 = iVar7 + 1;
          } while (uVar8 < uVar10 + iVar5);
          uVar6 = thunk_FUN_00015854(param_1[4],iVar7 + 2,*param_1,param_1[2],puVar14,puVar4,param_3
                                    );
          if (uVar6 == 0) goto LAB_00012f4e;
          param_1[4] = uVar6;
          param_1[2] = param_1[2] + (uVar8 - param_1[5]);
          param_1[5] = uVar8;
          *param_1 = uVar6 + iVar5;
        }
        uVar8 = param_1[2];
        uVar6 = *param_1;
        if ((param_1[3] & 0x200) == 0) {
          if ((param_1[4] < uVar6) && (uVar8 < uVar10)) {
            FUN_0000d8a4(uVar6,iVar3,uVar8);
            *param_1 = *param_1 + uVar8;
            iVar5 = FUN_00012ae8(param_1);
            if (iVar5 != 0) goto LAB_00012f4e;
          }
          else if (uVar10 < param_1[5]) {
            FUN_0000d8a4(uVar6,iVar3,uVar10);
            param_1[2] = param_1[2] - uVar10;
            *param_1 = *param_1 + uVar10;
            uVar8 = uVar10;
          }
          else {
            uVar8 = (*(code *)param_1[0xb])(param_1[7],iVar3);
            if ((int)uVar8 < 1) goto LAB_00012f4e;
          }
        }
        else {
          if (uVar10 <= uVar8) {
            uVar8 = uVar10;
          }
          FUN_0000d8a4(uVar6,iVar3,uVar8);
          param_1[2] = param_1[2] - uVar8;
          *param_1 = *param_1 + uVar8;
          uVar8 = uVar10;
        }
        iVar5 = param_2[2];
        iVar3 = iVar3 + uVar8;
        uVar10 = uVar10 - uVar8;
        param_2[2] = iVar5 - uVar8;
      } while (iVar5 - uVar8 != 0);
    }
    else {
      do {
        while (uVar10 == 0) {
          iVar3 = *piVar12;
          uVar10 = piVar12[1];
          piVar12 = piVar12 + 2;
        }
        uVar8 = uVar10;
        if (0x3ff < uVar10) {
          uVar8 = 0x400;
        }
        iVar5 = (*(code *)param_1[0xb])(param_1[7],iVar3,uVar8);
        if (iVar5 < 1) {
LAB_00012f4e:
          *(ushort *)(param_1 + 3) = (ushort)param_1[3] | 0x40;
          return 0xffffffff;
        }
        iVar7 = param_2[2];
        iVar3 = iVar3 + iVar5;
        uVar10 = uVar10 - iVar5;
        param_2[2] = iVar7 - iVar5;
      } while (iVar7 - iVar5 != 0);
    }
  }
  return 0;
}
