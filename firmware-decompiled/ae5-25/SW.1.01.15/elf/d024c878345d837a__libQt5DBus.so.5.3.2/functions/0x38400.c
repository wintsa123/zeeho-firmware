// 功能：功能未能确认；函数体调用了 FUN_00038168、FUN_00022f08。
// 名称：FUN_00038400
// 地址：0x38400
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00038400(int param_1)

{
  FUN_00038168();
  FUN_00022f08(param_1 + 0x50);
  FUN_00038064(param_1);
  return param_1;
}
