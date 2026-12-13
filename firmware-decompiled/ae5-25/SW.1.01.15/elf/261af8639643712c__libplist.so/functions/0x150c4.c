// 功能：功能未能确认；可见对 plist_get_node_type、plist_array_get_item 的调用。
// 名称：plist_access_pathv
// 地址：0x150c4
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_access_pathv(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if ((iVar2 == param_2) || (param_1 == 0)) {
      return;
    }
    iVar1 = plist_get_node_type(param_1);
    if (iVar1 == 4) {
      param_1 = plist_array_get_item(param_1,*param_3);
LAB_000150ea:
      param_3 = param_3 + 1;
    }
    else if (iVar1 == 5) {
      param_1 = plist_dict_get_item(param_1,*param_3);
      goto LAB_000150ea;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
