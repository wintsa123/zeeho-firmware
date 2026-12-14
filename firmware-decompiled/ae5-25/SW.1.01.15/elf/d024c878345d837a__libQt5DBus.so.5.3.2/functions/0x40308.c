// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08，操作全局量 DAT_00059220，根据条件分支处理，返回处理结果。
// 名称：FUN_00040308
// 地址：0x40308
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00040308(undefined4 param_1)

{
  FUN_00022f08();
  if (DAT_00059220 == -1) {
    DAT_00059220 = -2;
  }
  return param_1;
}
