// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：WebRtcNs_set_policy_core
// 地址：0x877f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_set_policy_core(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;

  if (3 < param_2) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)(param_1 + 0x1fe0);
  puVar1 = (undefined8 *)(param_1 + 0x1fd8);
  *(uint *)(param_1 + 0x1c) = param_2;
  if (param_2 == 0) {
    *puVar1 = 0x3f0000003f800000;
    *puVar2 = 0;
    return 0;
  }
  if (param_2 == 1) {
    *puVar1 = 0x3e8000003f800000;
    *puVar2 = 1;
    return 0;
  }
  if (param_2 == 2) {
    *puVar1 = 0x3e0000003f8ccccd;
    *puVar2 = 1;
    return 0;
  }
  *puVar1 = 0x3db851ec3fa00000;
  *puVar2 = 1;
  return 0;
}
