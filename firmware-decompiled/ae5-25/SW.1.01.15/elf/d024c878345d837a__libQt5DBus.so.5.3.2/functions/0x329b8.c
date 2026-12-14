// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ef4、QArrayData::deallocate、QObject::~QObject，操作全局量 PTR_s_HxDpG_00057b80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000329b8
// 地址：0x329b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_000329b8(QObject *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_s_HxDpG_00057b80;
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),8,4);
  }
  QObject::~QObject(param_1);
  return param_1;
}
