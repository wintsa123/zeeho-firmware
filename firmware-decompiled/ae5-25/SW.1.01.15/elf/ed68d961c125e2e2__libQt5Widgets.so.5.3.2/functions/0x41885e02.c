// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QWidget::create、FUN_418739be、createWinId、QWidgetPrivate::createWinId、qgetenv，操作全局量 DAT_41a3a3f8，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x41885e02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::create(unsigned int, bool, bool) */

void __thiscall QWidget::create(QWidget *this,uint param_1,bool param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  QWidgetPrivate *this_00;
  QWidget *this_01;
  QWidget *pQVar5;
  uint uStack_2c;
  uint uStack_28;

  uStack_28 = (uint)param_2;
  this_00 = *(QWidgetPrivate **)(this + 4);
  pQVar5 = this;
  uStack_2c = param_1;
  iVar1 = FUN_418739be(this,0x3c,uStack_28,param_3,this);
  if ((((iVar1 == 0) || (param_1 != 0)) || (**(int **)(this + 0x14) == 0)) &&
     (-1 < (int)((uint)(byte)this_00[0xa2] << 0x1d))) {
    iVar1 = *(int *)(this + 4);
    uVar2 = *(uint *)(*(int *)(this + 0x14) + 8);
    uVar3 = uVar2 & 0xff;
    if (((uVar3 == 0) || (uVar3 == 0x12)) && (*(int *)(iVar1 + 8) == 0)) {
      uVar3 = 1;
      *(uint *)(*(int *)(this + 0x14) + 8) = uVar2 | 1;
    }
    this_01 = *(QWidget **)(iVar1 + 8);
    if (this_01 != (QWidget *)0x0) {
      iVar4 = uVar3 << 0x1f;
      if (iVar4 < 0) {
        iVar1 = FUN_418739be(this_01,0x3c,iVar1,iVar4,pQVar5);
        if (iVar1 == 0) {
          createWinId(this_01);
        }
      }
      else {
        iVar1 = FUN_418739be(this,100,iVar1,iVar4,pQVar5);
        if (((iVar1 != 0) && (**(int **)(this_01 + 0x14) == 0)) &&
           (iVar1 = FUN_418739be(this,0x65), iVar1 == 0)) {
          QWidgetPrivate::createWinId(this_00,param_1);
          return;
        }
      }
    }
    if (DAT_41a3a3f8 == 0xffffffff) {
      qgetenv((char *)&uStack_2c);
      iVar1 = QByteArray::toInt((bool *)&uStack_2c,0);
      DAT_41a3a3f8 = (uint)(0 < iVar1);
      FUN_41873c34(&uStack_2c);
    }
    if (DAT_41a3a3f8 == 1) {
      setAttribute(this,8);
    }
    if (QCoreApplicationPrivate::attribs << 0x1c < 0) {
      setAttribute(this,100,1);
    }
    QWidgetPrivate::updateIsOpaque(this_00);
    setAttribute(this,0x3c,1);
    QWidgetPrivate::create_sys((uint)this_00,SUB41(param_1,0),param_2);
    if (((int)(*(uint *)(*(int *)(this + 0x14) + 8) << 0x1f) < 0) &&
       ((*(uint *)(*(int *)(this + 0x14) + 8) & 0xff) != 0x11)) {
      iVar1 = QWidgetPrivate::topData(this_00);
      FUN_41882ece(iVar1 + 4);
      iVar1 = QWidgetPrivate::topData(this_00);
      FUN_41882f08(iVar1 + 4,this);
    }
    QWidgetPrivate::setModal_sys();
    if (((-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) &&
        (*(int *)(*(int *)(this + 4) + 8) != 0)) &&
       (iVar1 = FUN_418739be(*(int *)(*(int *)(this + 4) + 8),0x4f), iVar1 != 0)) {
      setAttribute(this,0x4f,1);
    }
    iVar1 = FUN_418739be(this,0x35);
    if (iVar1 != 0) {
      QWidgetPrivate::setWindowIcon_sys();
    }
    if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
      iVar1 = QWidgetPrivate::topData(this_00);
      if (*(int *)(*(int *)(iVar1 + 0x18) + 4) != 0) {
        QWidgetPrivate::topData(this_00);
        QWidgetPrivate::setWindowIconText_helper((QString *)this_00);
      }
      if ((*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) &&
         (iVar1 = QWidgetPrivate::topData(this_00), *(int *)(*(int *)(iVar1 + 0x14) + 4) != 0)) {
        QWidgetPrivate::topData(this_00);
        QWidgetPrivate::setWindowTitle_helper((QString *)this_00);
      }
    }
    if (((*(char *)(*(int *)(this + 0x14) + 8) != '\x11') &&
        (QWidgetPrivate::updateSystemBackground(), *(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0))
       && (iVar1 = FUN_418739be(this,0x35), iVar1 == 0)) {
      QWidgetPrivate::setWindowIcon_sys();
    }
    QWidgetPrivate::updateFrameStrut();
  }
  return;
}
