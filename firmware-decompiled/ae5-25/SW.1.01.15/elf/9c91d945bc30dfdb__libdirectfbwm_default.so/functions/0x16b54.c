// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00016b54
// 地址：0x16b54
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00016b54(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000168c6();
  return;
}
