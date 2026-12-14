// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::QFileInfo、QIcon::QIcon，读写参数对象字段，返回处理结果。
// 名称：FUN_41948000
// 地址：0x41948000
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41948000(undefined4 *param_1)

{
  *param_1 = 0;
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 1));
  QIcon::QIcon((QIcon *)(param_1 + 2));
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[3] = &QArrayData::shared_null;
  return param_1;
}
