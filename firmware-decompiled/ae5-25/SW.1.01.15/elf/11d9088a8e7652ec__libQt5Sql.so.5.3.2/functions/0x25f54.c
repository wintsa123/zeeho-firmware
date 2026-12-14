// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f492、QHashData::free_helper、FUN_00025f0e、QArrayData::deallocate、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_00025f54_1_0003c958，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025f54
// 地址：0x25f54
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_00025f54(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_00025f54_1_0003c958;
  iVar1 = FUN_0001f492(*(int *)(param_1 + 0x54) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x54));
  }
  FUN_00025f0e(param_1 + 0x4c);
  FUN_00025f0e(param_1 + 0x48);
  iVar1 = FUN_0001f492(*(int *)(param_1 + 0x44) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x44));
  }
  iVar1 = FUN_0001f492(*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x40),0x1c,4);
  }
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
