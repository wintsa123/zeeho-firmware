// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41516960、FUN_414f55b6、FUN_414d552c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f57de
// 地址：0x414f57de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f57de(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((*param_1 != 0) && (*(int *)(*param_1 + 4) != 1)) {
    iVar1 = FUN_41516960();
    FUN_414f55b6(iVar1 + 4);
    iVar2 = FUN_414d552c(*param_1 + 4);
    if ((iVar2 == 0) && ((int *)*param_1 != (int *)0x0)) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    *param_1 = iVar1;
  }
  return;
}
