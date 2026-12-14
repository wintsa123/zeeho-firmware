// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLoggingCategory::~QLoggingCategory，操作全局量 DAT_4178d6bc，根据条件分支处理，返回处理结果。
// 名称：FUN_41574b40
// 地址：0x41574b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QLoggingCategory * FUN_41574b40(QLoggingCategory *param_1)

{
  QLoggingCategory::~QLoggingCategory(param_1);
  if (DAT_4178d6bc == -1) {
    DAT_4178d6bc = -2;
  }
  return param_1;
}
