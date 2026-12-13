// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afc124
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(char const* const*) */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this,char **param_1)

{
  int iVar1;
  QImage aQStack_38 [16];
  QBitmap aQStack_28 [24];

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  doInit(this,0,0,0);
  if (param_1 != (char **)0x0) {
    QImage::QImage(aQStack_38,param_1);
    iVar1 = QImage::isNull(aQStack_38);
    if (iVar1 == 0) {
      if ((*(int *)(this + 0xc) == 0) || (*(int *)(*(int *)(this + 0xc) + 0x1c) != 1)) {
        fromImage((QPixmap *)aQStack_28,aQStack_38,0);
        FUN_41aee0e2(this,aQStack_28);
        ~QPixmap((QPixmap *)aQStack_28);
      }
      else {
        QBitmap::fromImage(aQStack_28,aQStack_38,0);
        FUN_41aee0e2(this,aQStack_28);
        QBitmap::~QBitmap(aQStack_28);
      }
    }
    QImage::~QImage(aQStack_38);
  }
  return this;
}
