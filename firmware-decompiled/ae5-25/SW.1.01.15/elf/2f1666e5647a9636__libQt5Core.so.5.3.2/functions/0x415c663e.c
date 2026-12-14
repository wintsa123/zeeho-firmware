// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c6164、FUN_414d5462、QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_415c663e
// 地址：0x415c663e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c663e(int param_1,int param_2)

{
  FUN_415c6164();
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_1 + 0x10),(QVariant *)(param_2 + 0x10));
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  return param_1;
}
