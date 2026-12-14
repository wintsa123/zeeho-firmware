// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 plist_dict_new_iter、plist_dict_next_item、fprintf、fputs、plist_get_node_type，使用字符串 "%*s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018b5c
// 地址：0x18b5c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_00018b5c(undefined4 param_1,undefined4 *param_2,FILE *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *local_34;
  char *local_30;
  int local_2c [2];

  local_34 = (void *)0x0;
  local_30 = (char *)0x0;
  local_2c[0] = 0;
  plist_dict_new_iter(param_1,&local_34);
  plist_dict_next_item(param_1,local_34,&local_30,local_2c);
  while (local_2c[0] != 0) {
    fprintf(param_3,"%*s",*param_2,"");
    fputs(local_30,param_3);
    iVar1 = plist_get_node_type(local_2c[0]);
    if (iVar1 == 4) {
      uVar2 = plist_array_get_size(local_2c[0]);
      fprintf(param_3,"[%d]: ",uVar2);
    }
    else {
      fputs(": ",param_3);
    }
    free(local_30);
    local_30 = (char *)0x0;
    FUN_000188f0(local_2c[0],param_2,param_3);
    plist_dict_next_item(param_1,local_34,&local_30,local_2c);
  }
  free(local_34);
  return;
}
