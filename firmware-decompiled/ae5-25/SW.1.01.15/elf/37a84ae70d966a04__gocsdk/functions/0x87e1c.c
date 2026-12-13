// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00087e1c
// 地址：0x87e1c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00087e1c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00087bc0();
  return;
}
