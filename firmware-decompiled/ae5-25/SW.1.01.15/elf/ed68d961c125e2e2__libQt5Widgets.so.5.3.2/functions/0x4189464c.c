// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QWindow::frameMargins、QWindow::geometry、QWidgetPrivate::createTLExtra，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189464c
// 地址：0x4189464c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189464c(int param_1)

{
  int iVar1;
  QWidgetPrivate *this;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 0x14),0x31);
  if (iVar1 == 0) {
    QWindow::frameMargins();
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    QWindow::geometry();
    *(undefined4 *)(iVar1 + 0x10) = local_38;
    *(undefined4 *)(iVar1 + 0x14) = uStack_34;
    *(undefined4 *)(iVar1 + 0x18) = uStack_30;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_2c;
    this = *(QWidgetPrivate **)(*(int *)(param_1 + 0x14) + 4);
    QWidgetPrivate::createTLExtra(this);
    iVar1 = *(int *)(*(int *)(this + 0x40) + 4);
    *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xfe;
    *(undefined4 *)(iVar1 + 0x2c) = local_28;
    *(undefined4 *)(iVar1 + 0x30) = local_24;
    *(undefined4 *)(iVar1 + 0x34) = local_20;
    *(undefined4 *)(iVar1 + 0x38) = local_1c;
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xef;
  }
  return;
}
