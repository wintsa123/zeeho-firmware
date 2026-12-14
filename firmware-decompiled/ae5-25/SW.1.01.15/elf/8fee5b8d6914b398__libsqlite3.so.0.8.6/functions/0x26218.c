// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025d54、FUN_0001e434、FUN_000261d8、FUN_0001cfe0、FUN_00025d9c，操作全局量 LAB_0002625c、LAB_0002628a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026218
// 地址：0x26218
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026218(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  puVar5 = (undefined4 *)param_2[2];
  while (puVar6 = puVar5, puVar5 != (undefined4 *)0x0) {
    while (((puVar5 = (undefined4 *)puVar6[5], param_1 != 0 && (*(int *)(param_1 + 0x1c8) != 0)) ||
           ((*(byte *)((int)param_2 + 0x2a) & 0x10) != 0))) {
      FUN_00025d54(param_1,puVar6);
      puVar6 = puVar5;
      if (puVar5 == (undefined4 *)0x0) goto LAB_0002625c;
    }
    FUN_0001e434(puVar6[6] + 0x18,*puVar6);
    FUN_00025d54(param_1,puVar6);
  }
LAB_0002625c:
  iVar7 = param_2[4];
  if (iVar7 != 0) {
    if (param_1 == 0) goto LAB_0002628a;
    do {
      iVar2 = iVar7;
      if (*(int *)(param_1 + 0x1c8) == 0) goto LAB_0002628a;
      while( true ) {
        FUN_000261d8(param_1,*(undefined4 *)(iVar2 + 0x1c));
        FUN_000261d8(param_1,*(undefined4 *)(iVar2 + 0x20));
        iVar7 = *(int *)(iVar2 + 4);
        FUN_0001cfe0(param_1,iVar2);
        if (iVar7 == 0) goto LAB_000262a0;
        if (param_1 != 0) break;
LAB_0002628a:
        iVar2 = *(int *)(iVar7 + 0xc);
        if (*(int *)(iVar7 + 0x10) == 0) {
          if (iVar2 == 0) {
            uVar1 = *(undefined4 *)(iVar7 + 8);
          }
          else {
            uVar1 = *(undefined4 *)(iVar2 + 8);
          }
          FUN_0001e434(param_2[0x10] + 0x38,uVar1,iVar2,0,param_4);
        }
        else {
          *(int *)(*(int *)(iVar7 + 0x10) + 0xc) = iVar2;
        }
        iVar2 = iVar7;
        if (*(int *)(iVar7 + 0xc) != 0) {
          *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x10) = *(undefined4 *)(iVar7 + 0x10);
        }
      }
    } while( true );
  }
LAB_000262a0:
  FUN_00025d9c(param_1,param_2 + 1,(int)param_2 + 0x22);
  FUN_0001cfe0(param_1,*param_2);
  FUN_0001cfe0(param_1,param_2[5]);
  if (param_2[3] != 0) {
    FUN_00025be8(param_1,param_2[3],1);
  }
  FUN_00025d20(param_1,param_2[6]);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c8) == 0)) {
    piVar3 = (int *)param_2[0xe];
    param_2[0xe] = 0;
    while (piVar3 != (int *)0x0) {
      iVar7 = *piVar3;
      piVar4 = (int *)piVar3[6];
      if (iVar7 == 0) {
        param_2[0xe] = piVar3;
        piVar3[6] = 0;
        piVar3 = piVar4;
      }
      else {
        piVar3[6] = *(int *)(iVar7 + 0x158);
        *(int **)(iVar7 + 0x158) = piVar3;
        piVar3 = piVar4;
      }
    }
  }
  iVar7 = param_2[0xd];
  if (iVar7 != 0) {
    iVar2 = param_2[0xc];
    if (0 < iVar2) {
      iVar8 = 0;
      do {
        if (iVar8 != 1) {
          FUN_0001cfe0(param_1,*(undefined4 *)(iVar7 + iVar8 * 4));
          iVar2 = param_2[0xc];
          iVar7 = param_2[0xd];
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    FUN_0001cfe0(param_1);
  }
  FUN_0001cfe0(param_1,param_2);
  return;
}
