// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00018454
// 地址：0x18454
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018454(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return uVar1;
}
