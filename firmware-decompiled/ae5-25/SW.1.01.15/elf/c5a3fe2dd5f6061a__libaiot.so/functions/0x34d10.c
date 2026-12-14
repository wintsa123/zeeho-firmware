// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，反编译提示：通过 iVar1 + -8 处的函数指针间接调用。
// 名称：FUN_00034d10
// 地址：0x34d10
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00034d10(int param_1,undefined4 param_2)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 + 0xc0); iVar1 != param_1 + 0xbc; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(iVar1 + -8))(*(undefined4 *)(iVar1 + -4),param_2,0);
  }
  return;
}
