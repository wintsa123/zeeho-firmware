// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QCursor::~QCursor、FUN_41873d40、QUrl::~QUrl、FUN_418ffe78、FUN_418fe698，操作全局量 PTR_FUN_418ffe90_1_41a2b744，读写参数对象字段，返回处理结果。
// 名称：FUN_418ffe90
// 地址：0x418ffe90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ffe90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418ffe90_1_41a2b744;
  QCursor::~QCursor((QCursor *)(param_1 + 0x76));
  FUN_41873d40(param_1 + 0x74);
  QUrl::~QUrl((QUrl *)(param_1 + 0x73));
  QUrl::~QUrl((QUrl *)(param_1 + 0x72));
  FUN_418ffe78(param_1 + 0x71);
  FUN_418ffe78(param_1 + 0x70);
  FUN_418fe698(param_1);
  return param_1;
}
