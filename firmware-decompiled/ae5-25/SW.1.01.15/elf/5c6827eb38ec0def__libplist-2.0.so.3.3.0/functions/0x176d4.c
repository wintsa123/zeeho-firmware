// 功能：实现 plist_dict_remove_item：清理、释放相关资源或注销对象；调用 plist_get_node_type、plist_dict_get_item、FUN_00018338、FUN_00012034、plist_free，根据条件分支处理，读写参数对象字段。
// 名称：plist_dict_remove_item
// 地址：0x176d4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_dict_remove_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if ((iVar1 != 5) || (iVar1 = plist_dict_get_item(param_1,param_2), iVar1 == 0)) {
    return;
  }
  iVar2 = FUN_00018338();
  if (**(int **)(param_1 + 0xc) != 0) {
    FUN_00012034(**(int **)(param_1 + 0xc),*(undefined4 *)(iVar2 + 0xc));
  }
  plist_free(iVar2);
  plist_free(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
