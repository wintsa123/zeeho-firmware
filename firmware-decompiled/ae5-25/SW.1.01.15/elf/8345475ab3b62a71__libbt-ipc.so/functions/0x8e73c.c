// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 1 处的操作。
// 名称：WebRtcSpl_MemSetW32
// 地址：0x8e73c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MemSetW32(undefined8 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;

  if ((int)param_3 < 1) {
    return;
  }
  if (3 < (int)param_3) {
    uVar1 = 0;
    puVar2 = param_1;
    do {
      uVar1 = uVar1 + 1;
      *puVar2 = CONCAT44(param_2,param_2);
      puVar2[1] = CONCAT44(param_2,param_2);
      puVar2 = puVar2 + 2;
    } while (uVar1 != param_3 >> 2);
    uVar1 = param_3 & 0xfffffffc;
    bVar3 = param_3 == uVar1;
    param_3 = param_3 - uVar1;
    param_1 = (undefined8 *)((int)param_1 + uVar1 * 4);
    if (bVar3) {
      return;
    }
  }
  *(undefined4 *)param_1 = param_2;
  if (param_3 != 1) {
    *(undefined4 *)((int)param_1 + 4) = param_2;
    if (param_3 != 2) {
      *(undefined4 *)(param_1 + 1) = param_2;
    }
  }
  return;
}
