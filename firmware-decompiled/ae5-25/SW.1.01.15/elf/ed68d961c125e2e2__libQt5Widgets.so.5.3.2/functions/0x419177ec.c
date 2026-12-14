// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QHashData::free_helper、QObjectPrivate::~QObjectPrivate，操作全局量 DAT_41a27e60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419177ec
// 地址：0x419177ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419177ec(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined **)param_1 = &DAT_41a27e60;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x40) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x40));
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
