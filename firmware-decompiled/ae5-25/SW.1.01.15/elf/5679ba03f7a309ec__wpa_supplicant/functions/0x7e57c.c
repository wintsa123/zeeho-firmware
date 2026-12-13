// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// 名称：FUN_0007e57c
// 地址：0x7e57c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e57c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_000204c8(2,"CP: CP entering state ABANDON",param_3,1,param_1,param_2,param_3);
  *param_1 = 0xb;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  FUN_00080ba2(param_1[0x1e],param_1[0xf],*(undefined1 *)(param_1 + 0x10),
               *(undefined1 *)((int)param_1 + 0x41),0);
  FUN_00080e08(param_1[0x1e],param_1[0xf]);
  free((void *)param_1[0xf]);
  param_1[0xf] = 0;
  FUN_00080ba2(param_1[0x1e],0,*(undefined1 *)(param_1 + 0x10),*(undefined1 *)((int)param_1 + 0x41),
               *(undefined1 *)((int)param_1 + 0x42));
  return;
}
