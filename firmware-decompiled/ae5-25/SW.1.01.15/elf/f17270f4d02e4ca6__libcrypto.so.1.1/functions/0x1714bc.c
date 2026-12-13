// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_001714bc
// 地址：0x1714bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001714bc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00171260();
  return;
}
