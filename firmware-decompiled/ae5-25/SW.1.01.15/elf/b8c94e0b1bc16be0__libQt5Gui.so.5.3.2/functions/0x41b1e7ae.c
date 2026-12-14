// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::brushProperty、QPainter::setPen、QTextFormat::property、QVariant::toBool、QVariant::~QVariant，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b1e7ae
// 地址：0x41b1e7ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e7ae(QPainter *param_1,QPen *param_2,int param_3,float *param_4)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;

  QTextFormat::brushProperty((QTextFormat *)&local_40,param_3);
  if (*(int *)(local_40 + 4) == 0) {
    QPainter::setPen(param_1,param_2);
  }
  QTextFormat::brushProperty((QTextFormat *)&local_3c,param_3);
  if (*(int *)(local_3c + 4) != 0) {
    QTextFormat::property((QTextFormat *)&local_38,param_3);
    iVar1 = QVariant::toBool();
    QVariant::~QVariant((QVariant *)&local_38);
    if (iVar1 == 0) {
      fVar2 = floorf(*param_4);
      fVar3 = floorf(param_4[1]);
      local_30 = param_4[2];
      local_2c = param_4[3];
      local_38 = VectorSignedToFloat((int)fVar2,(byte)(in_fpscr >> 0x16) & 3);
      local_34 = VectorSignedToFloat((int)fVar3,(byte)(in_fpscr >> 0x16) & 3);
      QPainter::fillRect(param_1,(QRectF *)&local_38,(QBrush *)&local_3c);
    }
  }
  if (*(int *)(local_40 + 4) != 0) {
    QPen::QPen((QPen *)0x0,(QPen *)&local_38,(QTextFormat *)&local_40,1,0x10,0x40);
    QPainter::setPen(param_1,(QPen *)&local_38);
    QPen::~QPen((QPen *)&local_38);
  }
  QBrush::~QBrush((QBrush *)&local_3c);
  QBrush::~QBrush((QBrush *)&local_40);
  return;
}
