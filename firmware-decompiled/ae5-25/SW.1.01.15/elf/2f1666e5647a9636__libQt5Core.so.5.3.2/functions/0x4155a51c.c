// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bbc、QNonContiguousByteDevice::~QNonContiguousByteDevice，操作全局量 PTR_LAB_415da06c_1_417887e8，读写参数对象字段，返回处理结果。
// 名称：FUN_4155a51c
// 地址：0x4155a51c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a51c(QNonContiguousByteDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415da06c_1_417887e8;
  FUN_414d7bbc(param_1 + 0x10);
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
