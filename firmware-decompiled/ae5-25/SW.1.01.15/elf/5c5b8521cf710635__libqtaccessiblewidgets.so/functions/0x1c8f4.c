// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，读写参数对象字段。
// 名称：FUN_0001c8f4
// 地址：0x1c8f4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001c8f4(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  QMetaObject::cast((QObject *)&QProgressBar::staticMetaObject);
  return;
}
