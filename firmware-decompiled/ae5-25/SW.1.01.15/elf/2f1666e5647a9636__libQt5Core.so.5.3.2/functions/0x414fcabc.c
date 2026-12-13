// 功能：释放堆内存（free）。
// 名称：dispose
// 地址：0x414fcabc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::dispose(QListData::Data*) */

void QListData::dispose(Data *param_1)

{
  free(param_1);
  return;
}
