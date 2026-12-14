// 功能：实现 toImage：处理相关业务逻辑；调用 QPixmap::toImage、isNull、colorTable、QImage::setColorTable、FUN_41af537c，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：toImage
// 地址：0x41afb110
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::toImage() const */

void QPixmap::toImage(void)

{
  QImage *in_r0;
  int iVar1;
  QPixmap *in_r1;
  undefined1 auStack_2c [4];
  QImage aQStack_28 [12];
  undefined4 local_1c;

  iVar1 = isNull(in_r1);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_r1 + 0xc) + 0x3c))(aQStack_28);
    if (*(int *)(in_r1 + 0x14) == 3) {
      colorTable();
      QImage::setColorTable(aQStack_28,auStack_2c);
      FUN_41af537c(auStack_2c);
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)in_r0);
    *(undefined ***)in_r0 = &PTR__QImage_41bf1754;
    *(undefined4 *)(in_r0 + 0xc) = local_1c;
    local_1c = 0;
    QImage::~QImage(aQStack_28);
  }
  else {
    QImage::QImage(in_r0);
  }
  return;
}
