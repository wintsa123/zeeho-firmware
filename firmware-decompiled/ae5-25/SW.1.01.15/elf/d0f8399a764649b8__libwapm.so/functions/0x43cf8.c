// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00043cf8
// 地址：0x43cf8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00043cf8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00043d34();
  return;
}
