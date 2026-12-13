// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、Api_BtPhone::getBtPhoneState 的调用。
// 名称：ShowVolume
// 地址：0x4acdc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::ShowVolume() */

void __thiscall DashTheme01::ShowVolume(DashTheme01 *this)

{
  int iVar1;
  QLineF *pQVar2;
  uint in_fpscr;

  Api_BtPhone::getInstance();
  iVar1 = Api_BtPhone::getBtPhoneState();
  if (iVar1 - 6U < 3) {
    iVar1 = Api_BtPhone::getCurrentVolume();
    QGraphicsItem::show(*(QGraphicsItem **)(this + 0x200));
    QGraphicsItem::show(*(QGraphicsItem **)(this + 0x204));
    QGraphicsItem::show(*(QGraphicsItem **)(this + 0x208));
    QGraphicsItem::show(*(QGraphicsItem **)(this + 0x20c));
    pQVar2 = *(QLineF **)(this + 0x208);
    iVar1 = __aeabi_idiv(iVar1 * 0x8f,0xf);
    VectorSignedToFloat(0x156 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
    QGraphicsLineItem::setLine(pQVar2);
  }
  return;
}
