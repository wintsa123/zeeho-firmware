// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00019b58
// 地址：0x19b58
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void FUN_00019b58(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00019b94();
  return;
}
