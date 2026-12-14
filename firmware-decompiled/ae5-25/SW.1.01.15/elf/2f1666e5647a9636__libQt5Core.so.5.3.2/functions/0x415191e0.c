// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41501ef8、QVariant::userType、QVariant::constData、QVariant::convert，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415191e0
// 地址：0x415191e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415191e0(undefined4 *param_1,QVariant *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QVariant *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar1 = FUN_41501ef8();
  iVar2 = QVariant::userType(param_2);
  if (iVar2 == iVar1) {
    puVar3 = (undefined4 *)QVariant::constData(param_2);
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    local_14 = puVar3[2];
  }
  else {
    local_1c = (QVariant *)0x0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = QVariant::convert(param_2,iVar1,&local_1c);
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return param_1;
    }
    *param_1 = local_1c;
    param_1[1] = local_18;
  }
  param_1[2] = local_14;
  return param_1;
}
