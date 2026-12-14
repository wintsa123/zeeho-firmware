// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0a050
// 地址：0x41b0a050
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0a050(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  piVar2 = (int *)(param_1 + 8);
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      iVar1 = FUN_41ad7834(*piVar2 + 8);
      if ((iVar1 == 0) && ((int *)*piVar2 != (int *)0x0)) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      *piVar2 = 0;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_1 + 0x1a4));
  return param_1;
}
