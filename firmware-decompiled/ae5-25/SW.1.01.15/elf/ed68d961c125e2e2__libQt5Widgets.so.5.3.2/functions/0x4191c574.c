// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_4191c288、FUN_4191be80、QDateTime::toString、QDateTime::~QDateTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c574
// 地址：0x4191c574
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191c574(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4191c288(param_2,param_3);
    FUN_4191be80((QDateTime *)&uStack_1c,*(undefined4 *)(iVar1 + 0x18));
    QDateTime::toString(param_1,(QDateTime *)&uStack_1c,2);
    QDateTime::~QDateTime((QDateTime *)&uStack_1c);
  }
  return param_1;
}
