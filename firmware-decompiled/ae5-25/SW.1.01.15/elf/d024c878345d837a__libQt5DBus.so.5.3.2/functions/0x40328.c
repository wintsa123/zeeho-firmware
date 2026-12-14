// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08，操作全局量 DAT_0005922c，根据条件分支处理，返回处理结果。
// 名称：FUN_00040328
// 地址：0x40328
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00040328(undefined4 param_1)

{
  FUN_00022f08();
  if (DAT_0005922c == -1) {
    DAT_0005922c = -2;
  }
  return param_1;
}
