// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b17a1e、FUN_41b17c0e、FUN_41b17c90，操作全局量 LAB_41b17cc8、LAB_41b17d52，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b17cb8
// 地址：0x41b17cb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b17cb8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_34;
  int *local_30;
  int *local_2c [2];

LAB_41b17cc8:
  piVar4 = (int *)*param_1;
  piVar5 = (int *)*param_2;
  iVar2 = (int)piVar5 - (int)piVar4;
  if (0x40 < iVar2) {
    if (param_3 != 0) {
      iVar6 = piVar4[1];
      param_3 = param_3 + -1;
      iVar1 = piVar4[iVar2 >> 3];
      iVar3 = piVar5[-1];
      if (iVar6 < iVar1) {
        if (iVar3 <= iVar1) {
          if (iVar6 < iVar3) {
LAB_41b17d52:
            local_30 = piVar5 + -1;
            goto LAB_41b17d60;
          }
LAB_41b17d5c:
          local_30 = piVar4 + 1;
          goto LAB_41b17d60;
        }
      }
      else {
        if (iVar6 < iVar3) goto LAB_41b17d5c;
        if (iVar1 < iVar3) goto LAB_41b17d52;
      }
      local_30 = piVar4 + (iVar2 >> 3);
LAB_41b17d60:
      local_2c[0] = piVar4;
      FUN_41b17a1e(local_2c,&local_30);
      piVar7 = piVar4 + 1;
      do {
        if (*piVar4 <= *piVar7) {
          do {
            piVar5 = piVar5 + -1;
          } while (*piVar4 < *piVar5);
          if (piVar5 <= piVar7) goto code_r0x41b17d84;
          local_30 = piVar5;
          local_2c[0] = piVar7;
          FUN_41b17a1e(local_2c,&local_30);
        }
        piVar7 = piVar7 + 1;
      } while( true );
    }
    for (iVar6 = (iVar2 >> 2) + -2 >> 1; local_2c[0] = piVar4,
        FUN_41b17c0e(local_2c,iVar6,iVar2 >> 2,piVar4[iVar6],0), iVar6 != 0; iVar6 = iVar6 + -1) {
    }
    while (iVar2 = (int)piVar5 - (int)piVar4, piVar5 = piVar5 + -1, 4 < iVar2) {
      local_34 = piVar4;
      local_30 = piVar5;
      local_2c[0] = piVar5;
      FUN_41b17c90(&local_34,&local_30,local_2c);
    }
  }
  return;
code_r0x41b17d84:
  local_2c[0] = (int *)*param_2;
  local_30 = piVar7;
  FUN_41b17cb8(&local_30,local_2c,param_3,0);
  *param_2 = piVar7;
  goto LAB_41b17cc8;
}
