// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021d0e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d1a4
// 地址：0x1d1a4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d1a4(undefined4 *param_1,int param_2,QString *param_3,QString *param_4)

{
  *param_1 = 1;
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[1] = param_2;
  param_1[4] = &QListData::shared_null;
  if (param_2 != 0) {
    FUN_00021d0e(param_2 + 4);
  }
  QString::operator=((QString *)(param_1 + 2),param_4);
  QString::operator=((QString *)(param_1 + 3),param_3);
  param_1[5] = 0;
  return param_1;
}
