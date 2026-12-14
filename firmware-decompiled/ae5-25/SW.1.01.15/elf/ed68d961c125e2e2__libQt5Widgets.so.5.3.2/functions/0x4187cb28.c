// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4187cb28
// 地址：0x4187cb28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4187cb28(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_r2_00;
  int iVar5;

  piVar1 = (int *)(**(code **)(*param_1 + 0x38))();
  if (piVar1 != (int *)0x0) {
    iVar5 = 0;
    uVar4 = extraout_r2;
    while (piVar2 = (int *)(**(code **)(*piVar1 + 0x4c))
                                     (piVar1,iVar5,uVar4,*(code **)(*piVar1 + 0x4c),param_4),
          piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x34))();
      if (param_2 == iVar3) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0x50))(piVar1,iVar5);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        (**(code **)(*piVar1 + 0x30))(piVar1);
        return 1;
      }
      iVar3 = FUN_4187cb28(piVar2,param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar5 = iVar5 + 1;
      uVar4 = extraout_r2_00;
    }
  }
  return 0;
}
