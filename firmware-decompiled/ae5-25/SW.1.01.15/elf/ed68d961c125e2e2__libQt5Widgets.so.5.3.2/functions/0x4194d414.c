// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0xc 处的操作。
// 名称：takeHorizontalHeaderItem
// 地址：0x4194d414
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::takeHorizontalHeaderItem(int) */

void __thiscall QTableWidget::takeHorizontalHeaderItem(QTableWidget *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  iVar2 = FUN_4194d3e0(uVar1,param_1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}
