// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00037860
// 地址：0x37860
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00037860(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_0003789c();
  return;
}
