// 功能：将调用转交给 qDrawShadeLine。
// 名称：qDrawShadeLine
// 地址：0x41896a94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawShadeLine(QPainter*, QPoint const&, QPoint const&, QPalette const&, bool, int, int) */

void qDrawShadeLine(QPainter *param_1,QPoint *param_2,QPoint *param_3,QPalette *param_4,bool param_5
                   ,int param_6,int param_7)

{
  qDrawShadeLine(param_1,*(int *)param_2,*(int *)(param_2 + 4),*(int *)param_3,*(int *)(param_3 + 4)
                 ,param_4,param_5,param_6,param_7);
  return;
}
