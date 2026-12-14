// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41508cd0、FUN_415061e4、FUN_414dac86，读写参数对象字段。
// 名称：FUN_41508e7c
// 地址：0x41508e7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508e7c(undefined4 *param_1,QString *param_2,undefined4 param_3)

{
  QString *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41508cd0();
  FUN_415061e4(param_1 + 7,*param_1);
  QString::operator=((QString *)(param_1 + 5),param_2);
  local_1c = (QString *)param_1[6];
  param_1[6] = QListData::shared_null;
  FUN_414dac86(&local_1c);
  return;
}
