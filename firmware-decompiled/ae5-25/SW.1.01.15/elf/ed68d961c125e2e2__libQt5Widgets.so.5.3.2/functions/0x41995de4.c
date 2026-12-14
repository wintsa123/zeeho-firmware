// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e09c、QHashData::free_helper、QObject::~QObject，操作全局量 PTR_LAB_41995d70_1_41a3305c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41995de4
// 地址：0x41995de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41995de4(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_41995d70_1_41a3305c;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 8);
  if ((iVar1 == 0) ||
     ((iVar1 != -1 && (iVar1 = FUN_4186e09c(*(int *)(param_1 + 8) + 8), iVar1 == 0)))) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 8));
  }
  QObject::~QObject(param_1);
  return param_1;
}
