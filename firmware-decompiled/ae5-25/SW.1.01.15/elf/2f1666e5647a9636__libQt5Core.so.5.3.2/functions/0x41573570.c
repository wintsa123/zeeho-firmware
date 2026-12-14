// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::fromNativeSeparators，读写参数对象字段，返回处理结果。
// 名称：FUN_41573570
// 地址：0x41573570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDir * FUN_41573570(QDir *param_1,QString *param_2)

{
  QDir::fromNativeSeparators(param_1,param_2);
  *(undefined1 **)(param_1 + 4) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 8) = 0xfffefffe;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return param_1;
}
