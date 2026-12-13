// 功能：功能未能确认；可见将 param_1 写入 DAT_00361ffc 的操作。
// 名称：ecUtil_srand
// 地址：0x1706cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecUtil_srand(int param_1)

{
  if (param_1 != 0) {
    DAT_00361ffc = param_1;
  }
  return;
}
