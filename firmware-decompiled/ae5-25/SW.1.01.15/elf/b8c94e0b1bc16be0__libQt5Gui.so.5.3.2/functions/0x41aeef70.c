// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aef0ec，操作全局量 DAT_41bfa994，根据条件分支处理，返回处理结果。
// 名称：FUN_41aeef70
// 地址：0x41aeef70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeef70(undefined4 param_1)

{
  FUN_41aef0ec();
  if (DAT_41bfa994 == -1) {
    DAT_41bfa994 = -2;
  }
  return param_1;
}
