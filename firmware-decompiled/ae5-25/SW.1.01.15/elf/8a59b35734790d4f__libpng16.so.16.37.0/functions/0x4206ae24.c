// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_4206ae24
// 地址：0x4206ae24
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206ae24(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_4206abc8();
  return;
}
