// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00016f9c
// 地址：0x16f9c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00016f9c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00016d40();
  return;
}
