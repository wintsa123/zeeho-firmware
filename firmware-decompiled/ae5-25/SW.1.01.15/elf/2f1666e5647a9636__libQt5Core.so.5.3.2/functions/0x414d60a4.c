// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6d90、QVariant::convert、FUN_414d5bc8，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d60a4
// 地址：0x414d60a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d60a4(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 0xb8) + 4); iVar1 = iVar1 + 1) {
    FUN_414d6d90(param_1 + 0xb8);
    QVariant::convert((QVariant *)
                      (*(int *)(param_1 + 0xb8) +
                       iVar1 * 0x18 + *(int *)(*(int *)(param_1 + 0xb8) + 0xc) + 8),param_2);
  }
  QVariant::convert((QVariant *)(param_1 + 0x88),param_2);
  QVariant::convert((QVariant *)(param_1 + 0xa0),param_2);
  FUN_414d5bc8(param_1);
  return;
}
