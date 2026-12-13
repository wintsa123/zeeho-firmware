// 功能：将调用转交给 qDrawWinPanel。
// 名称：qDrawWinPanel
// 地址：0x41896b16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawWinPanel(QPainter*, QRect const&, QPalette const&, bool, QBrush const*) */

void qDrawWinPanel(QPainter *param_1,QRect *param_2,QPalette *param_3,bool param_4,QBrush *param_5)

{
  qDrawWinPanel(param_1,*(int *)param_2,*(int *)(param_2 + 4),
                (*(int *)(param_2 + 8) - *(int *)param_2) + 1,
                (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1,param_3,param_4,param_5);
  return;
}
