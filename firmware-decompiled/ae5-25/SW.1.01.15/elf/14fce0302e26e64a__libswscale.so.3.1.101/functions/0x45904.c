// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00045904
// 地址：0x45904
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00045904(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00045676();
  return;
}
