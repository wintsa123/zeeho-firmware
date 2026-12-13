// 功能：功能未能确认；可见调用方 QAbstractItemView::itemDelegate。
// 名称：FUN_419299d2
// 地址：0x419299d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419299d2(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 0x198);
  local_1c = *param_2;
  uStack_18 = param_3;
  iVar1 = FUN_41929930(iVar2,&local_1c,param_3,local_1c,param_1);
  if ((iVar1 == 0) || (iVar1 == iVar2 + 8)) {
    local_1c = param_2[1];
    iVar2 = *(int *)(param_1 + 0x19c);
    iVar1 = FUN_41929930(iVar2,&local_1c);
    if ((iVar1 == 0) || (iVar1 == iVar2 + 8)) {
      iVar1 = param_1 + 400;
      goto LAB_419299f4;
    }
  }
  iVar1 = iVar1 + 0x10;
LAB_419299f4:
  FUN_4186e0fe(iVar1);
  return;
}
