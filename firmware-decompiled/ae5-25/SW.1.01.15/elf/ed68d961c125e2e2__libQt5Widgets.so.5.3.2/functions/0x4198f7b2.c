// 功能：实现 draw：处理相关业务逻辑；调用 QGraphicsColorizeEffect::draw、QGraphicsEffect::sourceIsPixmap、QGraphicsEffect::sourcePixmap、QPixmap::isNull、QPainter::worldTransform，根据条件分支处理，返回处理结果。
// 名称：draw
// 地址：0x4198f7b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::draw(QPainter*) */

void __thiscall QGraphicsColorizeEffect::draw(QGraphicsColorizeEffect *this,QPainter *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QPixmap *this_00;
  int iVar3;
  uint in_fpscr;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;

  iVar3 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar3 + 0x5c) << 0x1f) < 0) {
    local_a0 = 0;
    local_9c = 0;
    iVar1 = QGraphicsEffect::sourceIsPixmap((QGraphicsEffect *)this);
    if (iVar1 == 0) {
      this_00 = (QPixmap *)&local_90;
      QGraphicsEffect::sourcePixmap(this_00,this,0,&local_a0,2);
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        uVar2 = QPainter::worldTransform();
        FUN_4188a994(&local_78,uVar2);
        QTransform::QTransform((QTransform *)&local_4c);
        QPainter::setWorldTransform((QTransform *)param_1,SUB41((QTransform *)&local_4c,0));
        local_98 = VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_94 = VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
        (**(code **)(**(int **)(iVar3 + 0x58) + 0x34))
                  (*(int **)(iVar3 + 0x58),param_1,&local_98,this_00,(QTransform *)&local_4c);
        QPainter::setWorldTransform((QTransform *)param_1,SUB41(&local_78,0));
      }
    }
    else {
      this_00 = (QPixmap *)&local_4c;
      QGraphicsEffect::sourcePixmap(this_00,this,1,&local_a0,0);
      iVar1 = QPixmap::isNull();
      if (iVar1 == 0) {
        local_90 = VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        local_8c = VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
        (**(code **)(**(int **)(iVar3 + 0x58) + 0x34))
                  (*(int **)(iVar3 + 0x58),param_1,&local_90,this_00,&local_78);
      }
    }
    QPixmap::~QPixmap(this_00);
  }
  else {
    QGraphicsEffect::drawSource((QGraphicsEffect *)this,param_1);
  }
  return;
}
