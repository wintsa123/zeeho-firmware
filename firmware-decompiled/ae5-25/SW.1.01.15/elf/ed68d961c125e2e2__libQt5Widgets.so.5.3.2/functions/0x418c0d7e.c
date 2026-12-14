// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QAbstractSpinBox::inputMethodQuery，读写参数对象字段，返回处理结果。
// 名称：inputMethodQuery
// 地址：0x418c0d7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::inputMethodQuery(Qt::InputMethodQuery) const */

QAbstractSpinBox * __thiscall QAbstractSpinBox::inputMethodQuery(QAbstractSpinBox *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x100) + 0xc0))();
  return this;
}
