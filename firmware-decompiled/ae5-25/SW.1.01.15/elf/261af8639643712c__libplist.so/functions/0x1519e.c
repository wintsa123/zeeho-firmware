// 功能：实现 plist_dict_merge：复制、移动或整理数据；调用 plist_get_node_type、plist_dict_new_iter、plist_dict_next_item、plist_copy、plist_dict_set_item，根据条件分支处理，包含循环遍历。
// 名称：plist_dict_merge
// 地址：0x1519e
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_merge(int *param_1,void *param_2,void *param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *local_2c;
  void *local_28;
  undefined4 local_24;

  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (piVar4 = param_1, local_2c = param_2, local_28 = param_3, local_24 = param_4,
      iVar2 = plist_get_node_type(), iVar2 == 5)) &&
     ((param_2 != (void *)0x0 && (iVar2 = plist_get_node_type(param_2), iVar2 == 5)))) {
    local_2c = (void *)0x0;
    local_28 = (void *)0x0;
    local_24 = 0;
    plist_dict_new_iter(param_2,&local_28);
    if (local_28 != (void *)0x0) {
      while( true ) {
        plist_dict_next_item(param_2,local_28,&local_2c,&local_24,piVar4);
        pvVar1 = local_2c;
        if (local_2c == (void *)0x0) break;
        iVar2 = *param_1;
        uVar3 = plist_copy(local_24);
        plist_dict_set_item(iVar2,pvVar1,uVar3);
        free(local_2c);
        local_2c = (void *)0x0;
      }
      free(local_28);
    }
  }
  return;
}
