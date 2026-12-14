// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QListData::dispose、FUN_415c9be8、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_415c9c00_1_41788120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415c9c00
// 地址：0x415c9c00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415c9c00(QObjectPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_415c9c00_1_41788120;
  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x44));
  }
  FUN_415c9be8(param_1 + 0x40);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
