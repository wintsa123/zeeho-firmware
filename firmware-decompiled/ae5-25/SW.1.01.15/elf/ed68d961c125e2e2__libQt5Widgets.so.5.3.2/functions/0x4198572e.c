// 功能：功能未能确认；可见调用方 QGraphicsAnchorLayout::~QGraphicsAnchorLayout。
// 名称：FUN_4198572e
// 地址：0x4198572e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198572e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = FUN_41986c2e(param_1,uVar3,0);
  uVar2 = FUN_41986c2e(param_1,uVar3,2);
  FUN_41985700(param_1,uVar1,uVar2);
  uVar1 = FUN_41986c2e(param_1,uVar3,3);
  uVar2 = FUN_41986c2e(param_1,uVar3,5);
  FUN_41985700(param_1,uVar1,uVar2);
  return;
}
