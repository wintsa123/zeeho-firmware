// 功能：实现 columnCount：检查条件或比较数据并返回判断结果；调用 QTableWidget::columnCount，返回处理结果。
// 名称：columnCount
// 地址：0x4194c8ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::columnCount() const */

void __thiscall QTableWidget::columnCount(QTableWidget *this)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  local_10 = 0;
  uStack_c = 0;
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x18c) + 0x40))
            (*(int **)(*(int *)(this + 4) + 0x18c),&local_18);
  return;
}
