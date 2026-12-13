// 功能：功能未能确认；可见调用方 aacDecoder_SetParam。
// 名称：FUN_000a8e18
// 地址：0xa8e18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a8e18(int *param_1,int param_2)

{
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    return 1;
  }
  param_1[2] = (uint)(param_2 != 0);
  return 0;
}
