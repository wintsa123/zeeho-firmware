// 功能：功能未能确认；可见对 ecMap_find 的调用。
// 名称：aevent_findInt32
// 地址：0x16f498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 aevent_findInt32(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)ecMap_find(*(undefined4 *)(param_1 + 0x1c));
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[2] != 0) {
      return 0;
    }
    uVar2 = 1;
    *param_3 = *puVar1;
  }
  return uVar2;
}
