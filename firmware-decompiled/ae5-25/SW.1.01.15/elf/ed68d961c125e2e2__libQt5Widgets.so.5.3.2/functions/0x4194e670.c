// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xc 处的操作。
// 名称：takeItem
// 地址：0x4194e670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::takeItem(int, int) */

void __thiscall QTableWidget::takeItem(QTableWidget *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  iVar2 = FUN_4194e5fe(uVar1,param_1,param_2);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}
