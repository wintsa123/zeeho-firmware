// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00018474
// 地址：0x18474
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018474(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = 0;
  return uVar1;
}
