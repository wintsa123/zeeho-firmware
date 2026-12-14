// 功能：实现 scroll：处理相关业务逻辑；调用 QPixmap::scroll、isNull、rect、detach、QPixmap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scroll
// 地址：0x41afbc08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::scroll(int, int, QRect const&, QRegion*) */

void __thiscall
QPixmap::scroll(QPixmap *this,int param_1,int param_2,QRect *param_3,QRegion *param_4)

{
  int iVar1;
  QPainter aQStack_94 [4];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  QRectF aQStack_60 [16];
  QRectF aQStack_50 [16];
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;

  iVar1 = isNull(this);
  if ((iVar1 == 0) && (param_1 != 0 || param_2 != 0)) {
    rect();
    QRect::operator&((QRect *)&local_90,param_3);
    local_40 = local_90 - param_1;
    iStack_3c = local_8c - param_2;
    local_38 = local_88 - param_1;
    iStack_34 = local_84 - param_2;
    QRect::operator&((QRect *)&local_80,(QRect *)&local_40);
    if ((local_78 < local_80) || (local_74 < local_7c)) {
      if (param_4 != (QRegion *)0x0) {
        QRegion::operator+=(param_4,(QRect *)&local_90);
      }
    }
    else {
      detach(this);
      iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x28))
                        (*(int **)(this + 0xc),param_1,param_2,(QRect *)&local_80);
      if (iVar1 == 0) {
        QPixmap((QPixmap *)&local_40,this);
        QPainter::QPainter(aQStack_94,(QPaintDevice *)&local_40);
        QPainter::setCompositionMode(aQStack_94,3);
        iStack_6c = param_2 + local_7c;
        local_70 = local_80 + param_1;
        local_68 = param_1 + local_78;
        iStack_64 = local_74 + param_2;
        FUN_41afc2d0(aQStack_50,&local_70);
        FUN_41afc2d0(aQStack_60,(QRect *)&local_80);
        QPainter::drawPixmap(aQStack_94,aQStack_50,this,aQStack_60);
        QPainter::end(aQStack_94);
        operator=(this,(QPixmap *)&local_40);
        QPainter::~QPainter(aQStack_94);
        ~QPixmap((QPixmap *)&local_40);
      }
      if (param_4 != (QRegion *)0x0) {
        QRegion::operator+=(param_4,(QRect *)&local_90);
        local_40 = param_1 + local_80;
        local_38 = param_1 + local_78;
        iStack_3c = local_7c + param_2;
        iStack_34 = param_2 + local_74;
        QRegion::QRegion((QRegion *)aQStack_50,(QRect *)&local_40,0);
        QRegion::operator-=(param_4,(QRegion *)aQStack_50);
        QRegion::~QRegion((QRegion *)aQStack_50);
      }
    }
  }
  return;
}
