// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004c0bc、FUN_0004bfd4、FUN_00050d64、FUN_0004cc14、FUN_000977e0，使用字符串 "invalid redirect"，并访问全局量 LAB_0004cca0，根据条件分支处理。
// 名称：FUN_0004cc70
// 地址：0x4cc70
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cc70(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (param_1[4] == 5) {
      FUN_0004c0bc(param_1[2],0,param_2);
      FUN_0004bfd4(param_1);
    }
    else {
      iVar6 = param_1[3];
      if (iVar6 == -1) {
        if (param_1[1] == 0) {
          FUN_00050d64("invalid redirect");
          goto LAB_0004cca0;
        }
        uVar7 = *(undefined4 *)(&DAT_000a39d4 + param_1[4] * 8);
        uVar1 = FUN_0004cc14(param_1[1],1);
        iVar6 = FUN_000977e0(uVar1,uVar7);
        FUN_0008603c(uVar1);
        if (iVar6 < 0) {
          return 1;
        }
        if ((iVar6 == param_1[2]) && (param_2 != (int *)0x0)) {
          iVar2 = *param_2;
          if (iVar2 == 0) {
            iVar8 = 0;
          }
          else {
            for (iVar8 = 0; iVar4 = *(int *)(iVar2 + iVar8 * 8), -1 < iVar4; iVar8 = iVar8 + 1) {
              if (iVar6 == iVar4) goto LAB_0004cd04;
            }
          }
          iVar8 = (iVar8 + 2) * 8;
          iVar2 = FUN_00097564(iVar2,iVar8);
          *(int *)(iVar2 + iVar8 + -0x10) = iVar6;
          *(undefined4 *)(iVar2 + iVar8 + -0x10 + 4) = 0xffffffff;
          *(undefined4 *)(iVar8 + iVar2 + -8) = 0xffffffff;
LAB_0004cd04:
          *param_2 = iVar2;
        }
      }
      if (param_1[2] != iVar6) {
        iVar2 = FUN_0004c0bc(param_1[2],iVar6,param_2);
        if (iVar6 == -3) {
          if (iVar2 != 0) goto LAB_0004cca0;
          iVar6 = param_1[2];
        }
        else {
          if (param_2 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)*param_2;
          }
          if (iVar6 == *DAT_000d9a80) {
LAB_0004cd7c:
            iVar6 = -1;
          }
          else {
            for (piVar3 = (int *)DAT_000d9a80[0x2a]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
            {
              if (iVar6 == piVar3[2]) goto LAB_0004cd7c;
            }
            if (piVar5 != (int *)0x0) {
              do {
                if (*piVar5 < 0) goto LAB_0004cd6a;
                piVar3 = piVar5 + 1;
                piVar5 = piVar5 + 2;
              } while (iVar6 != *piVar3);
              goto LAB_0004cd7c;
            }
          }
LAB_0004cd6a:
          FUN_00080e28(iVar6,param_1[2]);
          if (param_1[3] != -1) goto LAB_0004cca0;
        }
        FUN_0009ea74(iVar6);
      }
    }
LAB_0004cca0:
    param_1 = (int *)*param_1;
  } while( true );
}
