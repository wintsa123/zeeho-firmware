// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x28 处的操作。
// 名称：FUN_0006de64
// 地址：0x6de64
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006de64(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state AAA_REQUEST");
  *param_1 = 0x17;
  if (param_1[3] == 0) {
    FUN_000337a0(3,"EAP: AAA_REQUEST - no eapRespData");
    return;
  }
  FUN_0006dcc8(param_1 + 0x18);
  return;
}
