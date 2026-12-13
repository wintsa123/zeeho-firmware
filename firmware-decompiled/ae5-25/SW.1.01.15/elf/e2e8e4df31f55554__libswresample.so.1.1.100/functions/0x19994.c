// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00019994
// 地址：0x19994
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00019994(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00019706();
  return;
}
