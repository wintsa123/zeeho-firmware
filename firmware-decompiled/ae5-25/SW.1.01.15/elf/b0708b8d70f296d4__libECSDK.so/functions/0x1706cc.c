// 功能：实现 ecUtil_srand：处理相关业务逻辑；操作全局量 DAT_00361ffc，根据条件分支处理。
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
