// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420192c0
// 地址：0x420192c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420192c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 0x18) + 8);
  }
  return uVar1;
}
