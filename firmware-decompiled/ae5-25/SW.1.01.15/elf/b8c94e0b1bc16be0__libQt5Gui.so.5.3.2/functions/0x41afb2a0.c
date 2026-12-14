// 功能：实现 save：设置、写入或发送数据；调用 QPixmap::save、isNull、QByteArray::QByteArray、QImageWriter::QImageWriter、FUN_41adc2cc，根据条件分支处理，返回处理结果。
// 名称：save
// 地址：0x41afb2a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::save(QIODevice*, char const*, int) const */

undefined4 __thiscall QPixmap::save(QPixmap *this,QIODevice *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QPixmap *pQStack_20;
  QIODevice *pQStack_1c;
  char *pcStack_18;

  pQStack_20 = this;
  pQStack_1c = param_1;
  pcStack_18 = param_2;
  iVar1 = isNull(this);
  if (iVar1 == 0) {
    QByteArray::QByteArray((QByteArray *)&pQStack_1c,param_2,-1);
    QImageWriter::QImageWriter((QImageWriter *)&pQStack_20,param_1,(QByteArray *)&pQStack_1c);
    FUN_41adc2cc((QByteArray *)&pQStack_1c);
    uVar2 = doImageIO(this,(QImageWriter *)&pQStack_20,param_3);
    QImageWriter::~QImageWriter((QImageWriter *)&pQStack_20);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
