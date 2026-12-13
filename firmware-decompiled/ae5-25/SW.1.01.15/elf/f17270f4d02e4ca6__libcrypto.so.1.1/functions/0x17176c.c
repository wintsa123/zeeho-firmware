// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_0017176c
// 地址：0x17176c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0017176c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_001714de();
  return;
}
