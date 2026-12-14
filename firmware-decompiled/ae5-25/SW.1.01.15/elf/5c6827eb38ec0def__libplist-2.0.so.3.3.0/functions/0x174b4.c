// 功能：实现 plist_array_next_item：处理相关业务逻辑；调用 plist_get_node_type、FUN_00018340，根据条件分支处理，读写参数对象字段。
// 名称：plist_array_next_item
// 地址：0x174b4
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_array_next_item(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (((param_1 == 0) || (iVar1 = plist_get_node_type(), iVar1 != 4)) ||
     (iVar1 = *param_2, iVar1 == 0)) {
    return;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
    iVar1 = *param_2;
  }
  iVar1 = FUN_00018340(iVar1);
  *param_2 = iVar1;
  return;
}
