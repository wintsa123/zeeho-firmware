// 功能：QWidgetPrivate：读取 OpaqueChildren。
// 名称：getOpaqueChildren
// 地址：0x41882066
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::getOpaqueChildren() const */

QRegion * __thiscall QWidgetPrivate::getOpaqueChildren(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *this_00;
  QRegion *pQVar3;
  uint uVar4;
  int iVar5;
  QRegion *this_01;
  QWidgetPrivate *this_02;
  QRegion aQStack_44 [4];
  int local_40;
  int iStack_3c;
  uint local_38;
  uint uStack_34;
  int local_30;
  int iStack_2c;

  this_01 = (QRegion *)(this + 0x6c);
  if ((int)((uint)(byte)this[0xfe] << 0x1f) < 0) {
    QRegion::QRegion((QRegion *)&local_38);
    uVar4 = *(uint *)(this + 0x6c);
    *(uint *)(this + 0x6c) = local_38;
    local_38 = uVar4;
    QRegion::~QRegion((QRegion *)&local_38);
    for (iVar5 = 0; iVar1 = FUN_4188ac06(this + 0xc), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar5);
      this_00 = (QWidget *)FUN_4188a9ce(*puVar2);
      if ((this_00 != (QWidget *)0x0) && (iVar1 = QWidget::isVisible(this_00), iVar1 != 0)) {
        iVar1 = *(int *)(this_00 + 0x14);
        uVar4 = *(uint *)(iVar1 + 8) & 1;
        if (uVar4 == 0) {
          this_02 = *(QWidgetPrivate **)(this_00 + 4);
          local_40 = *(int *)(iVar1 + 0x10);
          iStack_3c = *(int *)(iVar1 + 0x14);
          if ((int)((uint)(byte)this_02[0xfe] << 0x1e) < 0) {
            local_30 = *(int *)(iVar1 + 0x18) - local_40;
            iStack_2c = *(int *)(iVar1 + 0x1c) - iStack_3c;
            local_38 = uVar4;
            uStack_34 = uVar4;
            QRegion::QRegion(aQStack_44,(QRegion *)&local_38);
          }
          else {
            pQVar3 = (QRegion *)getOpaqueChildren(this_02);
            QRegion::QRegion(aQStack_44,pQVar3);
          }
          iVar1 = *(int *)(this_02 + 0x40);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x44) < '\0')) {
            QRegion::operator&=(aQStack_44,(QRegion *)(iVar1 + 0x20));
          }
          iVar1 = QRegion::isEmpty();
          if (iVar1 == 0) {
            FUN_4188a98c(aQStack_44,&local_40);
            QRegion::operator+=(this_01,aQStack_44);
          }
          QRegion::~QRegion(aQStack_44);
        }
      }
    }
    iVar5 = *(int *)(*(int *)(this + 4) + 0x14);
    local_30 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
    local_38 = 0;
    uStack_34 = 0;
    iStack_2c = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
    QRegion::operator&=(this_01,(QRect *)&local_38);
    this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] & 0xfe);
  }
  return this_01;
}
