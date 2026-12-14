// 功能：实现 plist_dict_set_item：设置、写入或发送数据；调用 plist_get_node_type、plist_dict_get_item、plist_new_plist_data、strdup、strlen，操作全局量 LAB_0001494e_1、LAB_00014990_1，根据条件分支处理，包含循环遍历。
// 名称：plist_dict_set_item
// 地址：0x14fa0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_dict_set_item(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if ((param_1 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 5)) {
    iVar1 = plist_dict_get_item(param_1,param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)plist_new_plist_data();
      puVar2[4] = 8;
      pcVar3 = strdup(param_2);
      *puVar2 = pcVar3;
      sVar4 = strlen(param_2);
      puVar2[2] = sVar4;
      puVar2[3] = 0;
      iVar1 = plist_new_node(puVar2);
      node_attach(param_1,iVar1);
      node_attach(param_1,param_3);
    }
    else {
      iVar1 = FUN_00014b3a();
      if (iVar1 < 0) {
        node_attach(param_1,param_3);
      }
      else {
        node_insert(param_1,iVar1,param_3);
      }
      iVar1 = node_prev_sibling(param_3);
    }
    if (**(int **)(param_1 + 0x14) != 0) {
      hash_table_insert(**(int **)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x14),param_3);
      return;
    }
    if (500 < *(uint *)(param_1 + 8)) {
      iVar1 = hash_table_new(&LAB_0001494e_1,&LAB_00014990_1,0);
      iVar5 = node_first_child(param_1);
      while ((iVar1 != 0 && (iVar5 != 0))) {
        uVar7 = *(undefined4 *)(iVar5 + 0x14);
        uVar6 = node_next_sibling(iVar5);
        hash_table_insert(iVar1,uVar7,uVar6);
        node_next_sibling(iVar5);
        iVar5 = node_next_sibling();
      }
      **(int **)(param_1 + 0x14) = iVar1;
    }
  }
  return;
}
