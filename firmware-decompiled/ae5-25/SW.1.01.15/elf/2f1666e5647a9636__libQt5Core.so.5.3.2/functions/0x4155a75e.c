// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QNonContiguousByteDevice::QNonContiguousByteDevice、FUN_414d7b82、FUN_4155a738，操作全局量 PTR_metaObject_41787098，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155a75e
// 地址：0x4155a75e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice * FUN_4155a75e(QNonContiguousByteDevice *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  QNonContiguousByteDevice::QNonContiguousByteDevice(param_1);
  uVar3 = *param_2;
  iVar2 = param_2[1];
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_metaObject_41787098;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar2 != 0) {
    FUN_414d7b82(iVar2);
    FUN_414d7b82(iVar2 + 4);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar1 != 0) {
    FUN_4155a738();
  }
  return param_1;
}
