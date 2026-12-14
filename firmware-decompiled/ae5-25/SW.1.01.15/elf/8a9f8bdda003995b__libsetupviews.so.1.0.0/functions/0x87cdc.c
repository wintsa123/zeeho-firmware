// 功能：Parklines::mouseMoveEvent：拖动控制点时把鼠标位置限制在 15 像素边距内，移动对应的调节按钮并把相对位移写入点数组，随后重绘；越界时输出 out of region 日志。
// 名称：mouseMoveEvent
// 地址：0x87cdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::mouseMoveEvent(QMouseEvent*) */

void Parklines::mouseMoveEvent(QMouseEvent *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QPoint *pQVar7;
  int local_44;
  int local_38;
  int local_34 [2];
  int local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(param_1 + 0x34) < 4) {
    QPointF::toPoint();
    if ((((local_44 < 0xf) || (QPointF::toPoint(), local_38 < 0xf)) ||
        (QPointF::toPoint(),
        (*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10)) + 1
        < local_34[0])) ||
       (QPointF::toPoint(),
       (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) - *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1 <
       local_28)) {
      local_2c = 1;
      local_28 = 0xbc;
      local_24 = "src/extendedview/setupparkline.cpp";
      local_20 = "virtual void Parklines::mouseMoveEvent(QMouseEvent*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_34,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[parkline]");
      QDebug::operator<<(pQVar1,"out of region");
      QDebug::~QDebug((QDebug *)local_34);
    }
    else {
      pQVar7 = *(QPoint **)
                (*(int *)(param_1 + 0x1c) +
                 (*(int *)(param_1 + 0x34) + *(int *)(*(int *)(param_1 + 0x1c) + 8)) * 4 + 0x10);
      QPointF::toPoint();
      QPointF::toPoint();
      iVar6 = local_28 + -0xf;
      local_2c = local_34[0] + -0xf;
      local_28 = iVar6;
      QWidget::move(pQVar7);
      iVar3 = *(int *)(param_1 + 0x34);
      piVar2 = *(int **)(*(int *)(param_1 + 0x18) +
                         (*(int *)(*(int *)(param_1 + 0x18) + 8) + iVar3) * 4 + 0x10);
      iVar4 = piVar2[1];
      iVar5 = *(int *)(param_1 + 0x28);
      *(int *)(iVar5 + iVar3 * 8) = (local_34[0] + -0xf) - *piVar2;
      *(int *)(iVar5 + iVar3 * 8 + 4) = iVar6 - iVar4;
      QWidget::update();
    }
  }
  return;
}
