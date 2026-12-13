// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001a300
// 地址：0x1a300
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001a300(undefined4 *param_1)

{
  free((void *)*param_1);
  free((void *)param_1[1]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  FUN_000202dc(param_1[4]);
  free((void *)param_1[5]);
  free((void *)param_1[6]);
  free((void *)param_1[7]);
  free((void *)param_1[8]);
  free((void *)param_1[9]);
  free((void *)param_1[10]);
  FUN_000202dc(param_1[0xb]);
  free((void *)param_1[0xd]);
  free((void *)param_1[0xe]);
  free((void *)param_1[0xf]);
  free((void *)param_1[0x10]);
  return;
}
