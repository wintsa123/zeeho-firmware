// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_001969d8
// 地址：0x1969d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001969d8(int param_1)

{
  int local_c [2];

  if (param_1 != 0) {
    local_c[0] = param_1;
    FUN_001aa294(local_c);
  }
  return;
}
