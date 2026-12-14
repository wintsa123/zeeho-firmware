// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout，操作全局量 PTR_metaObject_41bf2214，返回处理结果。
// 名称：FUN_41b3c2e4
// 地址：0x41b3c2e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTextDocumentLayout * FUN_41b3c2e4(QAbstractTextDocumentLayout *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf2214;
  QAbstractTextDocumentLayout::~QAbstractTextDocumentLayout(param_1);
  return param_1;
}
