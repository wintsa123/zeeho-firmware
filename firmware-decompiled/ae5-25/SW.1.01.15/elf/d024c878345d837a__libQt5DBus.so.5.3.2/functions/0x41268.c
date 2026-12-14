// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024264、FUN_00022f88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00041268
// 地址：0x41268
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_00041268(QDBusError *param_1,QDBusError *param_2,undefined4 param_3)

{
  QDBusError *pQVar1;
  QDBusError *local_14;
  undefined4 uStack_10;

  pQVar1 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  QDBusError::operator=(param_1,param_2);
  if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) {
    FUN_00024264(&local_14,param_2 + 0x10,*(int *)(param_1 + 0x10),*(int *)(param_2 + 0x10),pQVar1);
    pQVar1 = *(QDBusError **)(param_1 + 0x10);
    *(QDBusError **)(param_1 + 0x10) = local_14;
    local_14 = pQVar1;
    FUN_00022f88(&local_14);
  }
  return param_1;
}
