// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QLocale::QLocale，操作全局量 DAT_41bf0690，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb212c
// 地址：0x41bb212c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41bb212c(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined **)param_1 = &DAT_41bf0690;
  QLocale::QLocale((QLocale *)(param_1 + 0x40));
  return param_1;
}
