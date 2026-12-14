// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGenericPlugin::~QGenericPlugin，操作全局量 PTR_LAB_000127d2_1_00025d98，返回处理结果。
// 名称：FUN_00012910
// 地址：0x12910
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QGenericPlugin * FUN_00012910(QGenericPlugin *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_000127d2_1_00025d98;
  QGenericPlugin::~QGenericPlugin(param_1);
  return param_1;
}
