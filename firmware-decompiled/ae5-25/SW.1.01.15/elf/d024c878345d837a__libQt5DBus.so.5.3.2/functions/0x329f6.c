// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、qstrcmp、FUN_00022f3c，返回处理结果。
// 名称：FUN_000329f6
// 地址：0x329f6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_000329f6(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puStack_14;
  undefined4 uStack_10;

  puStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray((QByteArray *)&puStack_14,param_1,-1);
  uVar1 = qstrcmp((QByteArray *)&puStack_14,(char *)*param_2);
  FUN_00022f3c((QByteArray *)&puStack_14);
  return uVar1 >> 0x1f;
}
