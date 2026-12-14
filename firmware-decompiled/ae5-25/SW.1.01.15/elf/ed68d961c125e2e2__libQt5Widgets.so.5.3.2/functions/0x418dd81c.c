// 功能：实现 frameRect：处理相关业务逻辑；调用 QFrame::frameRect、QWidget::contentsRect，返回处理结果。
// 名称：frameRect
// 地址：0x418dd81c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::frameRect() const */

void QFrame::frameRect(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *in_r0;
  int in_r1;
  int iVar4;

  iVar4 = *(int *)(in_r1 + 4);
  QWidget::contentsRect();
  sVar1 = *(short *)(iVar4 + 0x11e);
  sVar2 = *(short *)(iVar4 + 0x11c);
  sVar3 = *(short *)(iVar4 + 0x120);
  *in_r0 = *in_r0 - (int)*(short *)(iVar4 + 0x11a);
  in_r0[1] = in_r0[1] - (int)sVar1;
  in_r0[2] = in_r0[2] + (int)sVar2;
  in_r0[3] = in_r0[3] + (int)sVar3;
  return;
}
