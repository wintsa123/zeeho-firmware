// 功能：实现 frameGeometry：处理相关业务逻辑；调用 QWidget::frameGeometry、QWidgetPrivate::frameStrut，根据条件分支处理，返回处理结果。
// 名称：frameGeometry
// 地址：0x4188186c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::frameGeometry() const */

void QWidget::frameGeometry(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(in_r1 + 0x14);
  if (((int)(*(uint *)(iVar3 + 8) << 0x1f) < 0) && ((*(uint *)(iVar3 + 8) & 0xff) != 9)) {
    QWidgetPrivate::frameStrut();
    iVar5 = *(int *)(in_r1 + 0x14);
    iVar2 = *(int *)(iVar5 + 0x10);
    iVar4 = *(int *)(iVar5 + 0x18);
    iVar3 = iVar2 - local_28;
    iVar6 = *(int *)(iVar5 + 0x14);
    iVar1 = iVar6 - iStack_24;
    *in_r0 = iVar3;
    in_r0[1] = iVar1;
    iVar5 = *(int *)(iVar5 + 0x1c);
    in_r0[2] = (iVar4 - iVar2) + local_28 + local_20 + iVar3;
    in_r0[3] = (iVar5 - iVar6) + iStack_24 + local_1c + iVar1;
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x14);
    iVar2 = *(int *)(iVar3 + 0x18);
    iVar4 = *(int *)(iVar3 + 0x1c);
    *in_r0 = *(int *)(iVar3 + 0x10);
    in_r0[1] = iVar1;
    in_r0[2] = iVar2;
    in_r0[3] = iVar4;
  }
  return;
}
