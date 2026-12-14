// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、FUN_41ad6a76、QVariant::convert、FUN_41ad6ade，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bab47c
// 地址：0x41bab47c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bab47c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QVariant::userType();
  if (iVar1 == 10) {
    puVar2 = (undefined4 *)QVariant::constData();
    *param_1 = *puVar2;
    FUN_41ad6a76();
  }
  else {
    local_1c = &QArrayData::shared_null;
    iVar1 = QVariant::convert((int)param_2,(void *)0xa);
    puVar2 = local_1c;
    if (iVar1 == 0) {
      *param_1 = &QArrayData::shared_null;
    }
    else {
      local_1c = &QArrayData::shared_null;
      *param_1 = puVar2;
    }
    FUN_41ad6ade(&local_1c);
  }
  return param_1;
}
