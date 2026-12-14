// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6ab4、QHashData::free_helper、QObject::~QObject，操作全局量 PTR_metaObject_41bf2ff0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ad74a4
// 地址：0x41ad74a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41ad74a4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_metaObject_41bf2ff0;
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 0xc) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0xc));
  }
  iVar1 = FUN_41ad6ab4(*(int *)(param_1 + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
