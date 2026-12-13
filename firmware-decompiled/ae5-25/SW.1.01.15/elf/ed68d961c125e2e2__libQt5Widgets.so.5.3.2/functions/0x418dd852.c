// 功能：QFrame：设置 FrameRect。
// 名称：setFrameRect
// 地址：0x418dd852
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setFrameRect(QRect const&) */

void __thiscall QFrame::setFrameRect(QFrame *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)param_1;
  iVar3 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  iVar2 = *(int *)(this + 0x14);
  if (iVar5 <= iVar3) {
    iVar1 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar1 <= iVar4) goto LAB_418dd87e;
  }
  iVar1 = 0;
  iVar5 = 0;
  iVar3 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iVar4 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
LAB_418dd87e:
  QWidget::setContentsMargins
            ((QWidget *)this,*(short *)(iVar6 + 0x11a) + iVar5,iVar1 + *(short *)(iVar6 + 0x11e),
             (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) - (iVar3 - *(short *)(iVar6 + 0x11c))
             ,(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) -
              (iVar4 - *(short *)(iVar6 + 0x120)));
  return;
}
