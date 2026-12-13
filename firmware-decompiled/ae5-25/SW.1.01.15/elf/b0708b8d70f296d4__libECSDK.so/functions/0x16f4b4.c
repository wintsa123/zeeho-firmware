// 功能：功能未能确认；可见对 ecMap_find、AEventItem_assign 的调用。
// 名称：aevent_findABuffer
// 地址：0x16f4b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 aevent_findABuffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = ecMap_find(*(undefined4 *)(param_1 + 0x1c));
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) != 1)) {
    return 0;
  }
  AEventItem_assign(param_3,*(undefined4 *)(iVar1 + 4));
  return 1;
}
