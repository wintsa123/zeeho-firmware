// 功能：实现 contentsMargins：处理相关业务逻辑；调用 QWidget::contentsMargins，返回处理结果。
// 名称：contentsMargins
// 地址：0x41880d74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::contentsMargins() const */

void QWidget::contentsMargins(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int *in_r0;
  int in_r1;
  int iVar4;

  iVar4 = *(int *)(in_r1 + 4);
  sVar1 = *(short *)(iVar4 + 0x88);
  sVar2 = *(short *)(iVar4 + 0x86);
  sVar3 = *(short *)(iVar4 + 0x8a);
  *in_r0 = (int)*(short *)(iVar4 + 0x84);
  in_r0[1] = (int)sVar2;
  in_r0[2] = (int)sVar1;
  in_r0[3] = (int)sVar3;
  return;
}
