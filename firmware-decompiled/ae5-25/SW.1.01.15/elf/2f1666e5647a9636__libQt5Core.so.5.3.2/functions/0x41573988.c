// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415737fc、QString::mid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41573988
// 地址：0x41573988
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41573988(undefined4 *param_1,int param_2)

{
  FUN_415737fc(param_2);
  if (*(short *)(param_2 + 10) == -1) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    QString::mid((int)param_1,param_2);
  }
  return param_1;
}
