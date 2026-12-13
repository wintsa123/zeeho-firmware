// 功能：QGraphicsAnchorLayout：添加 CornerAnchors。
// 名称：addCornerAnchors
// 地址：0x419889b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::addCornerAnchors(QGraphicsLayoutItem*, Qt::Corner, QGraphicsLayoutItem*,
   Qt::Corner) */

void __thiscall
QGraphicsAnchorLayout::addCornerAnchors
          (QGraphicsAnchorLayout *this,undefined4 param_1,uint param_3,undefined4 param_4,
          uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(this + 4);
  iVar1 = FUN_41985aa8(uVar4,param_1,(param_3 & 1) << 1,param_4,(param_5 & 1) << 1,0);
  if (iVar1 == 0) {
    return;
  }
  if ((param_3 & 2) == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 5;
  }
  if ((param_5 & 2) == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 5;
  }
  FUN_41985aa8(uVar4,param_1,uVar2,param_4,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x41988a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
