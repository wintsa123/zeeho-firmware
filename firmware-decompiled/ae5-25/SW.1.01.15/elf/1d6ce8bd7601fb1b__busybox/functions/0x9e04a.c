// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，返回处理结果。
// 名称：FUN_0009e04a
// 地址：0x9e04a
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e04a(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(undefined4 *)(*(int *)(iVar1 + -0x2c) + param_1 * 4);
}
