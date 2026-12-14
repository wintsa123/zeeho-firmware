// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_41b4c9d0
// 地址：0x41b4c9d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4c9d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[4] = 0x80000000;
  param_1[2] = 0;
  return;
}
