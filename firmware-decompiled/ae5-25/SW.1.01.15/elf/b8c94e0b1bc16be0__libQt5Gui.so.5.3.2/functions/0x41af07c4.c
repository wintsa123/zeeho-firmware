// 功能：QBitmap：执行赋值操作。
// 名称：operator=
// 地址：0x41af07c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::TEMPNAMEPLACEHOLDERVALUE(QPixmap const&) */

QBitmap * __thiscall QBitmap::operator=(QBitmap *this,QPixmap *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QImage aQStack_40 [12];
  undefined4 local_34;
  QBitmap aQStack_30 [12];
  undefined4 local_24;

  iVar1 = QPixmap::isNull(param_1);
  if (iVar1 == 0) {
    iVar1 = QPixmap::depth(param_1);
    if (iVar1 == 1) {
      QPixmap::operator=((QPixmap *)this,param_1);
    }
    else {
      QImage::QImage(aQStack_40);
      QPixmap::toImage();
      uVar2 = local_24;
      local_24 = local_34;
      local_34 = uVar2;
      QImage::~QImage((QImage *)aQStack_30);
      fromImage(aQStack_30,aQStack_40,0);
      QPixmap::operator=((QPixmap *)this,(QPixmap *)aQStack_30);
      ~QBitmap(aQStack_30);
      QImage::~QImage(aQStack_40);
    }
  }
  else {
    QBitmap(aQStack_30,0,0);
    uVar2 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = local_24;
    local_24 = uVar2;
    ~QBitmap(aQStack_30);
  }
  return this;
}
