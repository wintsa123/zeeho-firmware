// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 0x308 处的操作。
// 名称：sortItems
// 地址：0x41948d1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::sortItems(Qt::SortOrder) */

void __thiscall QListWidget::sortItems(QListWidget *this,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined4 *)(iVar2 + 0x308) = param_2;
  piVar1 = (int *)FUN_4194af5c(*(undefined4 *)(iVar2 + 0x18c));
                    /* WARNING: Could not recover jumptable at 0x41948d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x9c))(piVar1,0,param_2);
  return;
}
