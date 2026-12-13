// 功能：功能未能确认；可见调用方 QSortFilterProxyModel::~QSortFilterProxyModel。
// 名称：FUN_4158b084
// 地址：0x4158b084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b084(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = *param_1;
  *param_1 = QHashData::shared_null;
  uStack_8 = param_3;
  FUN_4158b054(&local_c);
  return;
}
