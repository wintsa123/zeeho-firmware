// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate，操作全局量 PTR_FUN_4198fb9c_1_41a2fc70，读写参数对象字段，返回处理结果。
// 名称：FUN_4198fccc
// 地址：0x4198fccc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_4198fccc(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_4198fb9c_1_41a2fc70;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  param_1[0x54] = (QObjectPrivate)((byte)param_1[0x54] | 1);
  return param_1;
}
