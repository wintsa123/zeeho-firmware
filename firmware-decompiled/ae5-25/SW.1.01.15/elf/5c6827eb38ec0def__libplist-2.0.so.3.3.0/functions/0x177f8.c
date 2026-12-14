// 功能：实现 plist_dict_next_item：处理相关业务逻辑；调用 plist_get_node_type、plist_get_key_val、FUN_00018340，根据条件分支处理，读写参数对象字段。
// 名称：plist_dict_next_item
// 地址：0x177f8
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_dict_next_item(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 5)) ||
     (iVar1 = *param_2, iVar1 == 0)) {
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    plist_get_key_val(iVar1,param_3);
    iVar1 = *param_2;
  }
  iVar1 = FUN_00018340(iVar1);
  *param_2 = iVar1;
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
    iVar1 = *param_2;
  }
  iVar1 = FUN_00018340(iVar1);
  *param_2 = iVar1;
  return;
}
