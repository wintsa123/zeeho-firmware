// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41902d42、FUN_41902d4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41901b2e
// 地址：0x41901b2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41901b2e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar1 = FUN_41902d42(param_1 + 0x14);
  iVar4 = extraout_r3;
  uVar3 = extraout_r2;
  while( true ) {
    if (iVar1 <= iVar5) {
      return -1;
    }
    piVar2 = (int *)FUN_41902d4c(param_1 + 0x14,iVar5,uVar3,iVar4,param_4);
    iVar4 = *(int *)(*piVar2 + 0xc);
    if (iVar4 == param_2) break;
    iVar5 = iVar5 + 1;
    uVar3 = extraout_r2_00;
  }
  return iVar5;
}
