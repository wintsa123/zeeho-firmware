// 功能：通过表中偏移 0x70 处的函数指针转发调用。
// 名称：supportedDropActions
// 地址：0x41581356
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::supportedDropActions() const */

void __thiscall QAbstractProxyModel::supportedDropActions(QAbstractProxyModel *this)

{
                    /* WARNING: Could not recover jumptable at 0x4158135e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x58) + 0x70))();
  return;
}
