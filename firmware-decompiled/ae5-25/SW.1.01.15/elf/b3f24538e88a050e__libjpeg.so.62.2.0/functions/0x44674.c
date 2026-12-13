// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00044674
// 地址：0x44674
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00044674(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00044418();
  return;
}
