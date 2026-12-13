// 功能：功能未能确认；可见调用方 cJSON_AS4CPP_ParseWithLengthOpts。
// 名称：FUN_0031b240
// 地址：0x31b240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_0031b240(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    param_1 = (int *)0x0;
  }
  else if ((param_1 != (int *)0x0) && ((uint)param_1[2] < (uint)param_1[1])) {
    while ((param_1 != (int *)0x0 &&
           (((uint)param_1[2] < (uint)param_1[1] && (*(byte *)(param_1[2] + *param_1) < 0x21))))) {
      param_1[2] = param_1[2] + 1;
    }
    if (param_1[2] == param_1[1]) {
      param_1[2] = param_1[2] + -1;
    }
  }
  return param_1;
}
