// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef，操作全局量 PTR_FUN_0002125c_1_000379dc、PTR_LAB_00021290_1_00037a44，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ea4
// 地址：0x20ea4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020ea4(undefined4 *param_1,QObject *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_1 = &PTR_FUN_0002125c_1_000379dc;
  param_1[1] = &PTR_LAB_00021290_1_00037a44;
  param_1[2] = param_3;
  uVar1 = 0;
  if (param_2 != (QObject *)0x0) {
    uVar1 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  param_1[3] = uVar1;
  param_1[4] = param_2;
  return param_1;
}
