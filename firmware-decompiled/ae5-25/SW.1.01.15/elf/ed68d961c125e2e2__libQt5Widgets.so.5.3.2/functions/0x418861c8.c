// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::boundingRect、QPainter::setClipRegion、QBrush::texture、FUN_4188a9de、QPixmap::~QPixmap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418861c8
// 地址：0x418861c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418861c8(QRect *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_30 [3];
  int local_24;

  if (*(int *)(*param_3 + 4) == 0x18) {
    QRegion::boundingRect();
    QPainter::setClipRegion(param_1,param_2,1);
    QBrush::texture();
    local_48 = local_40;
    local_44 = local_3c;
    FUN_4188a9de(param_1,&local_40,(QPixmap *)local_30,&local_48);
    QPixmap::~QPixmap((QPixmap *)local_30);
  }
  else {
    iVar1 = QBrush::gradient();
    if (iVar1 != 0) {
      QBrush::gradient();
      iVar1 = QGradient::coordinateMode();
      if (iVar1 == 2) {
        QPainter::save();
        QPainter::setClipRegion(param_1,param_2,1);
        QPainter::device();
        iVar1 = FUN_4188a97c();
        QPainter::device();
        local_24 = FUN_4188a984();
        local_30[0] = 0;
        local_30[1] = 0;
        local_24 = local_24 + -1;
        local_30[2] = iVar1 + -1;
        QPainter::fillRect(param_1,(QBrush *)local_30);
        QPainter::restore();
        return;
      }
    }
    QRegion::rects();
    for (iVar1 = 0; iVar1 < *(int *)(local_30[0] + 4); iVar1 = iVar1 + 1) {
      QPainter::fillRect(param_1,(QBrush *)
                                 (local_30[0] + *(int *)(local_30[0] + 0xc) + iVar1 * 0x10));
    }
    FUN_4188ad1e((QPixmap *)local_30);
  }
  return;
}
