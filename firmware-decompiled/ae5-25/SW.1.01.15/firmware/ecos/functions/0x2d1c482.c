// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1c482
// 地址：0x2d1c482
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c482(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *extraout_a1;
  int unaff_gp;

  do {
    while( true ) {
      while (*(int *)(unaff_gp + -0x1ac10) == 1) {
        iVar1 = 0;
        if (*(int *)(unaff_gp + -0x1ac08) + 1U < 0x14000) {
          iVar1 = *(int *)(unaff_gp + -0x1ac08) + 1;
        }
        param_2 = (int *)0x2fc3000;
        *(int *)(unaff_gp + -0x1ac04) = iVar1;
        *(undefined4 *)(unaff_gp + -0x1ac10) = 0;
      }
      if (*(int *)(unaff_gp + -0x1ac04) != *(int *)(unaff_gp + -0x1ac08)) break;
      FUN_ram_02d1aff2(0x32,param_2);
      param_2 = extraout_a1;
    }
    param_2 = *(int **)(unaff_gp + -0x20e10);
    if ((param_2[1] & 1U) != 0) {
      *param_2 = (int)*(char *)(unaff_gp + -0x1ac00 + *(int *)(unaff_gp + -0x1ac04));
      iVar1 = 0;
      if (*(int *)(unaff_gp + -0x1ac04) + 1U < 0x14000) {
        iVar1 = *(int *)(unaff_gp + -0x1ac04) + 1;
      }
      param_2 = (int *)0x2fc3000;
      *(int *)(unaff_gp + -0x1ac04) = iVar1;
    }
  } while( true );
}
