// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014640、QDBusArgument::QDBusArgument，读写参数对象字段。
// 名称：FUN_00015634
// 地址：0x15634
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015634(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00014640();
  QDBusArgument::QDBusArgument((QDBusArgument *)(param_2 + 3),(QDBusArgument *)(param_1 + 0xc));
  return;
}
