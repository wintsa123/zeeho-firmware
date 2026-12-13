// 功能：将调用转交给 qDrawShadePanel。
// 名称：qDrawShadePanel
// 地址：0x418979ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawShadePanel(QPainter*, QRect const&, QPalette const&, bool, int, QBrush const*) */

void qDrawShadePanel(QPainter *param_1,QRect *param_2,QPalette *param_3,bool param_4,int param_5,
                    QBrush *param_6)

{
  qDrawShadePanel(param_1,*(int *)param_2,*(int *)(param_2 + 4),
                  (*(int *)(param_2 + 8) - *(int *)param_2) + 1,
                  (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1,param_3,param_4,param_5,
                  param_6);
  return;
}
