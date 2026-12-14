// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QNonContiguousByteDevice::~QNonContiguousByteDevice，操作全局量 PTR_metaObject_4178704c，返回处理结果。
// 名称：FUN_4155a12c
// 地址：0x4155a12c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a12c(QNonContiguousByteDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_4178704c;
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
