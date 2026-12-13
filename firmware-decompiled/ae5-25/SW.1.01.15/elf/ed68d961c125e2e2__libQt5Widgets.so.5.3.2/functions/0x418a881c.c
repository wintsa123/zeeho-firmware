// 功能：QProxyStyle：绘制 ItemPixmap。
// 名称：drawItemPixmap
// 地址：0x418a881c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProxyStyle::drawItemPixmap(QPainter*, QRect const&, int, QPixmap const&) const */

void QProxyStyle::drawItemPixmap(QPainter *param_1,QRect *param_2,int param_3,QPixmap *param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_418a8644(iVar2);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x418a884e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x50))(piVar1,param_2,param_3,param_4);
  return;
}
