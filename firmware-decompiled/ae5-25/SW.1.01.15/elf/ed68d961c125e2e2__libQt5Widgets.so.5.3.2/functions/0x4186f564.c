// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41873ce0，操作全局量 DAT_41a3a4e0，根据条件分支处理，返回处理结果。
// 名称：FUN_4186f564
// 地址：0x4186f564
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4186f564(undefined4 param_1)

{
  FUN_41873ce0();
  if (DAT_41a3a4e0 == -1) {
    DAT_41a3a4e0 = -2;
  }
  return param_1;
}
