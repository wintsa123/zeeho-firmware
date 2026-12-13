// 功能：通过表中偏移 0xb0 处的函数指针转发调用。
// 名称：submit
// 地址：0x41581080
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::submit() */

void __thiscall QAbstractProxyModel::submit(QAbstractProxyModel *this)

{
                    /* WARNING: Could not recover jumptable at 0x4158108a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x58) + 0xb0))();
  return;
}
