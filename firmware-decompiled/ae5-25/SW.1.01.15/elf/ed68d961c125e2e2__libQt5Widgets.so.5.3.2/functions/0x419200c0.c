// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QHashData::free_helper、FUN_4192007a、QArrayData::deallocate、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_419200c0_1_41a2cc80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419200c0
// 地址：0x419200c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_419200c0(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_419200c0_1_41a2cc80;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
  }
  FUN_4192007a(param_1 + 0x4c);
  FUN_4192007a(param_1 + 0x48);
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x44) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x44));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x40),0x1c,4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
