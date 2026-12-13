// 功能：将调用转交给 driver_CsrPanic。
// 名称：CsrH4Panic
// 地址：0x2a360
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4Panic(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  driver_CsrPanic(0,param_1,"h4 panic",param_4,param_4);
  return;
}
