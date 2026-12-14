// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b01df0、FUN_41b01dc0，操作全局量 DAT_41bfab48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b00822
// 地址：0x41b00822
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b00822(int param_1)

{
  FUN_41b01df0();
  FUN_41b01dc0(param_1 + 8);
  if (DAT_41bfab48 == -1) {
    DAT_41bfab48 = -2;
  }
  return param_1;
}
