// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_dict_get_item、plist_get_node_type、plist_get_string_val、strcmp、debug_info_real，使用字符串 "Status"，并访问全局量 LAB_0001a964，根据条件分支处理。
// 名称：FUN_0001a8f4
// 地址：0x1a8f4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a8f4(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_14 [2];

  iVar1 = plist_dict_get_item(param_1,"Status");
  if ((iVar1 == 0) || (iVar2 = plist_get_node_type(), iVar2 != 3)) {
    return 0xffffffff;
  }
  local_14[0] = (char *)0x0;
  plist_get_string_val(iVar1,local_14);
  __s1 = local_14[0];
  if (local_14[0] != (char *)0x0) {
    iVar1 = strcmp(local_14[0],"Success");
    uVar3 = 0;
    if (iVar1 == 0) goto LAB_0001a964;
    iVar1 = strcmp(__s1,"Failure");
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0001a964;
    }
    iVar1 = strcmp(__s1,"UnknownRequest");
    if (iVar1 == 0) {
      uVar3 = 2;
      goto LAB_0001a964;
    }
    debug_info_real("diagnostics_relay_check_result","src/diagnostics_relay.c",0x3f,
                    "ERROR: unknown result value \'%s\'",__s1);
  }
  uVar3 = 0xffffffff;
LAB_0001a964:
  if (local_14[0] != (char *)0x0) {
    free(local_14[0]);
  }
  return uVar3;
}
