// 功能：QWidgetPrivate：更新 FrameStrut。
// 名称：updateFrameStrut
// 地址：0x418930c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateFrameStrut() */

void QWidgetPrivate::updateFrameStrut(void)

{
  int in_r0;
  int *piVar1;
  int in_r1;
  int in_r2;
  int in_r3;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int iStack_18;
  int local_14;

  iVar3 = *(int *)(in_r0 + 4);
  if (((((int)((uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0xd) << 0x1b) < 0) &&
       (*(int *)(in_r0 + 0x40) != 0)) && (iVar2 = *(int *)(*(int *)(in_r0 + 0x40) + 4), iVar2 != 0))
     && ((*(int *)(iVar2 + 0x54) != 0 &&
         (local_20 = in_r0, local_1c = in_r1, iStack_18 = in_r2, local_14 = in_r3,
         piVar1 = (int *)QWindow::handle(), piVar1 != (int *)0x0)))) {
    (**(code **)(*piVar1 + 0x18))(&local_20,piVar1);
    if (((iStack_18 != 0 || local_1c != 0) || local_14 != 0) || local_20 != 0) {
      iVar3 = *(int *)(iVar3 + 0x14);
      *(int *)(iVar2 + 0x2c) = local_20;
      *(int *)(iVar2 + 0x30) = local_1c;
      *(int *)(iVar2 + 0x34) = iStack_18;
      *(int *)(iVar2 + 0x38) = local_14;
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xef;
    }
  }
  return;
}
