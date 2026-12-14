// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBasicDrag::~QBasicDrag，操作全局量 PTR_FUN_41ade400_1_41bf0fb4、PTR_metaObject_41bf0fe8，读写参数对象字段，返回处理结果。
// 名称：FUN_41ade400
// 地址：0x41ade400
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBasicDrag * FUN_41ade400(QBasicDrag *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ade400_1_41bf0fb4;
  *(undefined ***)(param_1 + 8) = &PTR_metaObject_41bf0fe8;
  QBasicDrag::~QBasicDrag(param_1);
  return param_1;
}
