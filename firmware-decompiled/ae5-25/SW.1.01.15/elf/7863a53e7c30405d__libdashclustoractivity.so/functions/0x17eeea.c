// 功能：BaseWidget::dialogPos：通过两个虚函数取得对话框左上角坐标，返回 QRect{x, y, x+266, y+59}。
// 名称：dialogPos
// 地址：0x17eeea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::dialogPos() */

void BaseWidget::dialogPos(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int *in_r1;

  iVar1 = (**(code **)(*in_r1 + 0xd4))();
  iVar2 = (**(code **)(*in_r1 + 0xd8))();
  *in_r0 = iVar1;
  in_r0[1] = iVar2;
  in_r0[2] = iVar1 + 0x10a;
  in_r0[3] = iVar2 + 0x3b;
  return;
}
