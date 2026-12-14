// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate，操作全局量 DAT_41782ff0，读写参数对象字段，返回处理结果。
// 名称：FUN_41572068
// 地址：0x41572068
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41572068(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41782ff0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 **)(param_1 + 0x48) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x4c) = QListData::shared_null;
  return param_1;
}
