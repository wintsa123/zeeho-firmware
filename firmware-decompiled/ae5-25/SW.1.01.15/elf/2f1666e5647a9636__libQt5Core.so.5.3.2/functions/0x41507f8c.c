// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150aea8、FUN_41509f1e、FUN_41506b92、FUN_41509fea、FUN_4150afbc，操作全局量 LAB_41508020，根据条件分支处理，包含循环遍历。
// 名称：FUN_41507f8c
// 地址：0x41507f8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507f8c(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_34 [2];
  int local_2c [2];

  iVar6 = 0;
  local_34[0] = param_4;
  do {
    iVar3 = *param_2;
    if (*(int *)(iVar3 + 4) <= iVar6) {
      return;
    }
    iVar3 = *(int *)(iVar3 + iVar6 * 4 + *(int *)(iVar3 + 0xc));
    FUN_4150aea8(param_1 + 4);
    iVar3 = iVar3 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc) + *(int *)(param_1 + 4);
    FUN_41509f1e(local_2c,iVar3 + 8);
    FUN_41506b92(iVar3 + 8,param_3);
    if (*(int *)(*(int *)(param_1 + 8) + local_34[0] * 8 + *(int *)(*(int *)(param_1 + 8) + 0xc) + 4
                ) != -1) {
      iVar7 = 0;
      while( true ) {
        iVar8 = *param_3;
        if (*(int *)(iVar8 + 4) <= iVar7) break;
        iVar4 = *(int *)(iVar8 + 0xc) + iVar7 * 4;
        piVar9 = (int *)(iVar8 + iVar4);
        iVar1 = FUN_41509fea(*(undefined4 *)(iVar3 + 0xc),piVar9);
        if (iVar1 == 0) {
          iVar1 = *(int *)(local_2c[0] + 0xc);
          iVar5 = iVar1 + *(int *)(local_2c[0] + 4) * 4;
          piVar10 = (int *)(local_2c[0] + iVar1);
          iVar1 = iVar5 - iVar1 >> 2;
          while (0 < iVar1) {
            iVar2 = iVar1 >> 1;
            if (piVar10[iVar2] < *piVar9) {
              piVar10 = piVar10 + iVar2 + 1;
              iVar1 = (iVar1 - iVar2) + -1;
            }
            else {
              iVar1 = iVar2;
            }
          }
          if ((int *)(local_2c[0] + iVar5) != piVar10) {
            if (*piVar10 <= *(int *)(iVar8 + iVar4)) goto LAB_41508020;
          }
          FUN_4150afbc(iVar3 + 0xc,piVar9,local_34);
        }
LAB_41508020:
        iVar7 = iVar7 + 1;
      }
    }
    iVar6 = iVar6 + 1;
    FUN_4150a048(local_2c);
  } while( true );
}
