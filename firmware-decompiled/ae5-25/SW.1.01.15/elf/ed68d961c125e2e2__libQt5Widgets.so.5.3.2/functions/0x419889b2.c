// 功能：功能未能确认；检查条件 param_3 < 3。
// 名称：anchor
// 地址：0x419889b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::anchor(QGraphicsLayoutItem*, Qt::AnchorPoint, QGraphicsLayoutItem*,
   Qt::AnchorPoint) */

undefined4 __thiscall
QGraphicsAnchorLayout::anchor
          (QGraphicsAnchorLayout *this,int param_1,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  if (param_4 != param_1) {
    uVar1 = FUN_41986c2e();
    if (param_3 < 3) {
      iVar4 = 0xb0;
    }
    else {
      iVar4 = 0xb4;
    }
    uVar2 = FUN_41986c2e(iVar3,param_4,param_5);
    iVar3 = FUN_41987930(iVar3 + iVar4,uVar1,uVar2);
    if (iVar3 != 0) {
      return *(undefined4 *)(iVar3 + 0x38);
    }
  }
  return 0;
}
