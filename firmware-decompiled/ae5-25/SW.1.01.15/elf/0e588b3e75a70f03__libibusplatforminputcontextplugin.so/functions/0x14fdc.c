// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusAbstractInterface::~QDBusAbstractInterface，操作全局量 PTR_LAB_00016250_1_00028ea8，返回处理结果。
// 名称：FUN_00014fdc
// 地址：0x14fdc
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QDBusAbstractInterface * FUN_00014fdc(QDBusAbstractInterface *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016250_1_00028ea8;
  QDBusAbstractInterface::~QDBusAbstractInterface(param_1);
  return param_1;
}
