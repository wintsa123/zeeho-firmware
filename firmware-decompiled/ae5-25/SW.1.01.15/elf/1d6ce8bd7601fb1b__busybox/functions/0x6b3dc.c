// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986e0、FUN_00098cb8、FUN_000986b4、FUN_00097726、FUN_00096fc4，使用字符串 "accept"，并访问全局量 LAB_0006b47e，根据条件分支处理。
// 名称：FUN_0006b3dc
// 地址：0x6b3dc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b3dc(int *param_1,int param_2,code *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = param_1[6];
  iVar8 = 0;
  do {
    if (*(int *)(param_2 + iVar8 * 4) == 0) {
      iVar8 = iVar8 + 1;
    }
    else {
      uVar6 = iVar8 << 5;
      while( true ) {
        uVar5 = *(uint *)(param_2 + (uVar6 >> 5) * 4);
        if ((int)((uVar5 >> (uVar6 & 0x1f)) << 0x1f) < 0) break;
        uVar6 = uVar6 + 1;
      }
      uVar4 = 1 << (uVar6 & 0x1f);
      *(uint *)(param_2 + (uVar6 >> 5) * 4) = uVar5 & ~uVar4;
      if (iVar9 <= (int)uVar6) {
        return;
      }
      iVar7 = (int)*(short *)(*param_1 + uVar6 * 2);
      if (-1 < iVar7) {
        if (iVar7 == 0) {
          FUN_000986e0(uVar6,4,*(uint *)param_1[1] | 0x800);
          iVar7 = FUN_00098cb8(uVar6,0,0);
          FUN_000986e0(uVar6,4,*(undefined4 *)param_1[1]);
          if (iVar7 < 0) {
            piVar1 = (int *)FUN_000986b4();
            if (*piVar1 != 0xb) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("accept");
            }
          }
          else {
            iVar7 = (*(code *)param_1[3])(param_1,iVar7);
            if (iVar7 != 0) goto LAB_0006b47e;
          }
        }
        else {
          iVar2 = (*param_3)(uVar6,(uint *)param_1[1] + iVar7,uVar4,*param_1,param_4);
          if (iVar2 == 0) {
            if (param_1[5] != 0) {
              uVar3 = FUN_00096fc4();
              *(undefined4 *)(param_1[2] + iVar7 * 4) = uVar3;
            }
          }
          else {
LAB_0006b47e:
            FUN_00095f44(param_1,iVar7);
          }
        }
      }
    }
    if (iVar8 == 0x20) {
      return;
    }
  } while( true );
}
