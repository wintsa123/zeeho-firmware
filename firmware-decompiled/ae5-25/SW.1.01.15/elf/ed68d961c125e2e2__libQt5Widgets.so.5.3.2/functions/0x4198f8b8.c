// 功能：实现 draw：处理相关业务逻辑；调用 QGraphicsBlurEffect::draw、QPixmapBlurFilter::radius、QGraphicsEffect::sourcePixmap、QPixmap::isNull、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：draw
// 地址：0x4198f8b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::draw(QPainter*) */

void __thiscall QGraphicsBlurEffect::draw(QGraphicsBlurEffect *this,QPainter *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  QPixmap aQStack_30 [28];

  iVar3 = *(int *)(this + 4);
  fVar4 = (float)QPixmapBlurFilter::radius(*(QPixmapBlurFilter **)(iVar3 + 0x58));
  in_fpscr = in_fpscr & 0xfffffff;
  if (1.0 <= fVar4) {
    local_50 = 0;
    local_4c = 0;
    QGraphicsEffect::sourcePixmap(aQStack_30,this,1,&local_50,2);
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      piVar2 = *(int **)(iVar3 + 0x58);
      local_48 = VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_44 = VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      (**(code **)(*piVar2 + 0x34))(piVar2,param_1,&local_48,aQStack_30,&local_40);
    }
    QPixmap::~QPixmap(aQStack_30);
  }
  else {
    QGraphicsEffect::drawSource((QGraphicsEffect *)this,param_1);
  }
  return;
}
