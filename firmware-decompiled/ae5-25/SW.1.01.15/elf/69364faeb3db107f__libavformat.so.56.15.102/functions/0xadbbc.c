// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_000adbbc
// 地址：0xadbbc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000adbbc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_000adce0();
  return;
}
