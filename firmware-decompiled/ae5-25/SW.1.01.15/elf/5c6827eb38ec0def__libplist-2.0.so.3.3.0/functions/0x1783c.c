// 功能：实现 plist_dict_merge：复制、移动或整理数据；调用 plist_get_node_type、plist_dict_new_iter、plist_dict_next_item、plist_copy、plist_dict_set_item，根据条件分支处理，包含循环遍历。
// 名称：plist_dict_merge
// 地址：0x1783c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_dict_merge(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *local_2c;
  void *local_28;
  void *local_24;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    iVar2 = plist_get_node_type();
    pvVar4 = (void *)(uint)(iVar2 != 5);
    if (param_2 == 0) {
      pvVar4 = (void *)0x1;
    }
    if (((pvVar4 == (void *)0x0) && (iVar2 = plist_get_node_type(param_2), iVar2 == 5)) &&
       (local_2c = pvVar4, local_28 = pvVar4, local_24 = pvVar4,
       plist_dict_new_iter(param_2,&local_28), local_28 != (void *)0x0)) {
      while (plist_dict_next_item(param_2,local_28,&local_2c,&local_24), pvVar1 = local_2c,
            local_2c != (void *)0x0) {
        iVar2 = *param_1;
        uVar3 = plist_copy(local_24);
        plist_dict_set_item(iVar2,pvVar1,uVar3);
        free(local_2c);
        local_2c = pvVar4;
      }
      free(local_28);
    }
  }
  return;
}
