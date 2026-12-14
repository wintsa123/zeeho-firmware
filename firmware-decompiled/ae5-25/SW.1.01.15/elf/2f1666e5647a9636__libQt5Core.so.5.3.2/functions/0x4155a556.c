// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bbc、operator_delete、QNonContiguousByteDevice::~QNonContiguousByteDevice，操作全局量 PTR_LAB_415da058_1_4178879c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155a556
// 地址：0x4155a556
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a556(QNonContiguousByteDevice *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_LAB_415da058_1_4178879c;
  if (pvVar1 != (void *)0x0) {
    FUN_414d7bbc(pvVar1);
    operator_delete(pvVar1);
  }
  QNonContiguousByteDevice::~QNonContiguousByteDevice(param_1);
  return param_1;
}
