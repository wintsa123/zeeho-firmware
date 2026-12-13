// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：seq_write
// 地址：0xc04a87d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_write(int *param_1,void *param_2,size_t param_3)

{
  if (param_1[3] + param_3 < (uint)param_1[1]) {
    mmiocpy((void *)(*param_1 + param_1[3]),param_2,param_3);
    param_1[3] = param_1[3] + param_3;
    return 0;
  }
  param_1[3] = param_1[1];
  return 0xffffffff;
}
