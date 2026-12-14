// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QDateTime::QDateTime、QMutex::QMutex、FUN_4156adc4、FUN_4156f342，读写参数对象字段，返回处理结果。
// 名称：FUN_4156cc50
// 地址：0x4156cc50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156cc50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 uStack_18;

  *param_1 = *param_2;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_414d5462();
  QDateTime::QDateTime((QDateTime *)(param_1 + 1));
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[4] = QMapDataBase::shared_null;
  param_1[5] = QMapDataBase::shared_null;
  param_1[6] = QMapDataBase::shared_null;
  param_1[7] = QMapDataBase::shared_null;
  param_1[8] = 1;
  QMutex::QMutex((QMutex *)(param_1 + 9),0);
  *(char *)(param_1 + 10) = (char)param_3;
  uVar1 = FUN_4156adc4();
  local_1c = param_1;
  FUN_4156f342(uVar1,param_1,&local_1c);
  return param_1;
}
