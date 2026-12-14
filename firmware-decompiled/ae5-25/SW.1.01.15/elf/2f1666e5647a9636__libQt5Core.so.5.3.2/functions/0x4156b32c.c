// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、FUN_414d5462，操作全局量 DAT_417873e8，读写参数对象字段。
// 名称：FUN_4156b32c
// 地址：0x4156b32c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate *
FUN_4156b32c(QObjectPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  uVar1 = *param_4;
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x44) = param_3;
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined **)param_1 = &DAT_417873e8;
  FUN_414d5462();
  *(undefined4 *)(param_1 + 0x4c) = *param_5;
  FUN_414d5462();
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 **)(param_1 + 0x54) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x58) = QArrayData::shared_null;
  *(undefined2 *)(param_1 + 0x60) = 1;
  return param_1;
}
