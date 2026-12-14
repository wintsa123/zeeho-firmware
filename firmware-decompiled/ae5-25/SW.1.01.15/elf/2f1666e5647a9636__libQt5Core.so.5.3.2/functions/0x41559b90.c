// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41559b90
// 地址：0x41559b90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41559b90(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
  }
  return *(int *)(param_1 + 0x7c) == 1;
}
