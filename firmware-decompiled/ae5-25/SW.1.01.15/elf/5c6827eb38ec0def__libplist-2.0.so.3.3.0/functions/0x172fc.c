// 功能：实现 plist_array_get_item_index：查询、读取或获取所需数据；调用 plist_get_parent、plist_get_node_type、FUN_00018348，根据条件分支处理。
// 名称：plist_array_get_item_index
// 地址：0x172fc
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4
plist_array_get_item_index
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;

  uVar1 = plist_get_parent();
  iVar2 = plist_get_node_type();
  if (iVar2 == 4) {
    uVar1 = FUN_00018348(uVar1,param_1,extraout_r2,param_4);
    return uVar1;
  }
  return 0xffffffff;
}
