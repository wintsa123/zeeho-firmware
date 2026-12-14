// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *piVar2 + 0x10 处的函数指针间接调用。
// 名称：FUN_00071824
// 地址：0x71824
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 FUN_00071824(int param_1)

{
  undefined1 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 0x10))(piVar2);
  uVar1 = *(undefined1 *)(param_1 + 0x11);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  return uVar1;
}
