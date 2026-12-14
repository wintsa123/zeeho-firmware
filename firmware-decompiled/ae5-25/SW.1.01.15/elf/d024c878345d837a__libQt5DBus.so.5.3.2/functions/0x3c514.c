// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_00022f08，读写参数对象字段。
// 名称：FUN_0003c514
// 地址：0x3c514
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c514(int param_1)

{
  QVariant::~QVariant((QVariant *)(param_1 + 0x10));
  FUN_00022f08(param_1 + 8);
  return;
}
