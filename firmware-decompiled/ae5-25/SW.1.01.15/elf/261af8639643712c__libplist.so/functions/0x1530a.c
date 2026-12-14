// 功能：实现 plist_get_data_val：查询、读取或获取所需数据；调用 plist_get_node_type、FUN_00014a1e，根据条件分支处理。
// 名称：plist_get_data_val
// 地址：0x1530a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_get_data_val(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_14;

  uVar1 = param_1;
  local_14 = param_2;
  local_14 = plist_get_node_type();
  if (local_14 == 7) {
    FUN_00014a1e(param_1,&local_14,param_2,param_3,uVar1);
  }
  return;
}
