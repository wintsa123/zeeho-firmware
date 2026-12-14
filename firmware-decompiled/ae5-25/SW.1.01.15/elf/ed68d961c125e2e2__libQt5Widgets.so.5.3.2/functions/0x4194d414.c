// 功能：实现 takeHorizontalHeaderItem：处理相关业务逻辑；调用 QTableWidget::takeHorizontalHeaderItem、FUN_4194f64c、FUN_4194d3e0，根据条件分支处理，读写参数对象字段，返回处理结果。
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
