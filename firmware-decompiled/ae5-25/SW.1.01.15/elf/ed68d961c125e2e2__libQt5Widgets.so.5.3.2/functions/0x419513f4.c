// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QItemEditorFactory::~QItemEditorFactory，操作全局量 PTR_FUN_419513f4_1_41a27f88，返回处理结果。
// 名称：FUN_419513f4
// 地址：0x419513f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QItemEditorFactory * FUN_419513f4(QItemEditorFactory *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_419513f4_1_41a27f88;
  QItemEditorFactory::~QItemEditorFactory(param_1);
  return param_1;
}
