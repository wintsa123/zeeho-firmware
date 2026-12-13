// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_418c54c2
// 地址：0x418c54c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c54c2(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;

  FUN_418c8296(&local_20,param_1 + 1);
  local_1c = (undefined4 *)(local_20 + 0x10 + *(int *)(local_20 + 8) * 4);
  while( true ) {
    if (local_1c == (undefined4 *)(local_20 + 0x10 + *(int *)(local_20 + 0xc) * 4)) break;
    pvVar1 = (void *)*local_1c;
    local_1c = local_1c + 1;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  local_24 = param_1[1];
  param_1[1] = &QListData::shared_null;
  FUN_418c81ca(&local_24);
  local_24 = *param_1;
  *param_1 = &QListData::shared_null;
  FUN_41873d40(&local_24);
  param_1[5] = 0;
  FUN_418c81ca(&local_20);
  return;
}
