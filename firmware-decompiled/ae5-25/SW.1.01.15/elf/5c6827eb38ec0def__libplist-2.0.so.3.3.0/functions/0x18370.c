// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018254、FUN_0001821c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018370
// 地址：0x18370
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018370(int param_1,code *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0;
    if (param_2 != (code *)0x0) {
      uVar1 = (*param_2)(*(undefined4 *)(param_1 + 0xc));
    }
    uVar1 = FUN_00018254(0,uVar1);
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      for (piVar3 = (int *)**(int **)(param_1 + 0x14); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3
          ) {
        uVar2 = FUN_00018370(piVar3,param_2);
        FUN_0001821c(uVar1,uVar2);
      }
    }
  }
  return uVar1;
}
