// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、FUN_4155fa50、FUN_4155d2e2，操作全局量 PTR_LAB_415da214_1_41788864，读写参数对象字段，返回处理结果。
// 名称：FUN_4155d678
// 地址：0x4155d678
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155d678(int param_1,undefined4 param_2)

{
  QObject::QObject((QObject *)(param_1 + 4),(QObject *)0x0);
  *(undefined ***)(param_1 + 4) = &PTR_LAB_415da214_1_41788864;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined1 **)(param_1 + 0x5c) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x60) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_4155fa50(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  FUN_4155d2e2(param_1);
  return param_1;
}
