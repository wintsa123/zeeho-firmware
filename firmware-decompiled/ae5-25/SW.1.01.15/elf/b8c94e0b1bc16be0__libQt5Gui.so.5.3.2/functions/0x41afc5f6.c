// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject，操作全局量 DAT_41bf8ba0、PTR_LAB_41afc4ee_1_41bf1850，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc5f6
// 地址：0x41afc5f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41afc5f6(QObject *param_1)

{
  int iVar1;

  QObject::QObject(param_1,(QObject *)0x0);
  iVar1 = DAT_41bf8ba0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  *(int *)(param_1 + 0x14) = iVar1 << 10;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 **)(param_1 + 0x30) = &QHashData::shared_null;
  param_1[0x34] = (QObject)0x0;
  *(undefined ***)param_1 = &PTR_LAB_41afc4ee_1_41bf1850;
  return param_1;
}
