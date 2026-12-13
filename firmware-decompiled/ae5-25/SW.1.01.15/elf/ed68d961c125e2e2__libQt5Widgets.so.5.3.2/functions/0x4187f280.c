// 功能：功能未能确认；可见对 qSmartMinSize 的调用。
// 名称：minimumSize
// 地址：0x4187f280
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::minimumSize() const */

void QWidgetItem::minimumSize(void)

{
  QWidgetItem *in_r0;
  int iVar1;
  int *in_r1;
  QWidgetItem aQStack_18 [8];

  iVar1 = (**(code **)(*in_r1 + 0x20))();
  if (iVar1 == 0) {
    iVar1 = FUN_418739be(in_r1[2],0x5c);
    if (iVar1 == 0) {
      qSmartMinSize(aQStack_18);
      FUN_4187ee1a();
    }
    else {
      qSmartMinSize(in_r0);
    }
  }
  else {
    *(undefined4 *)in_r0 = 0;
    *(undefined4 *)(in_r0 + 4) = 0;
  }
  return;
}
