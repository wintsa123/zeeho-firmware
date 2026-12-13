// 功能：功能未能确认；函数体调用了 FUN_00033124。
// 名称：xmlResetError
// 地址：0x337cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlResetError(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return;
  }
  FUN_00033124();
  return;
}
