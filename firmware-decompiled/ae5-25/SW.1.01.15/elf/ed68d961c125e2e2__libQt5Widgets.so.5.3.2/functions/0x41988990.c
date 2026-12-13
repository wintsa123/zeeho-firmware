// 功能：QGraphicsAnchorLayout：添加 Anchor。
// 名称：addAnchor
// 地址：0x41988990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::addAnchor(QGraphicsLayoutItem*, Qt::AnchorPoint, QGraphicsLayoutItem*,
   Qt::AnchorPoint) */

undefined4 QGraphicsAnchorLayout::addAnchor(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41985aa8(param_1[1]);
  (**(code **)(*param_1 + 0x18))(param_1);
  return uVar1;
}
