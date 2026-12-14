// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::blockSignals，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418c382c
// 地址：0x418c382c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418c382c(int *param_1)

{
  if ((*param_1 != 0) && (*(char *)((int)param_1 + 5) == '\0')) {
    QObject::blockSignals(SUB41(*param_1,0));
  }
  return param_1;
}
