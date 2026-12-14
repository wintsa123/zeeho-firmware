// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415ae4ba
// 地址：0x415ae4ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415ae4ba(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;

  if (((QMetaType *)*param_2 != (QMetaType *)0x0) && (*(int *)(param_2[1] + 4) == 0)) {
    pcVar1 = (char *)QMetaType::typeName((QMetaType *)*param_2,(int)param_2);
    QByteArray::operator=((QByteArray *)(param_2 + 1),pcVar1);
  }
  *param_1 = param_2[1];
  FUN_414d5462();
  return param_1;
}
