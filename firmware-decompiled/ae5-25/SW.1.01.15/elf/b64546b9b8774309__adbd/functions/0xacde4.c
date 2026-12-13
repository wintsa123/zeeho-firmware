// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000acde4
// 地址：0xacde4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000acde4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000acb88();
  return;
}
