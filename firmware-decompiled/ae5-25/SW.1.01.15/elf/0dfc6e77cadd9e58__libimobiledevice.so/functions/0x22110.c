// 功能：实现 mobilesync_actions_add：设置、写入或发送数据；调用 strdup、strcmp、plist_new_array、plist_new_string、plist_array_append_item，使用字符串 "SyncDeviceLinkEntityNamesKey"，并访问全局量 LAB_00022162，根据条件分支处理。
// 名称：mobilesync_actions_add
// 地址：0x22110
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void mobilesync_actions_add(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *local_3c;
  int local_8;
  undefined4 local_4;

  if (param_1 != 0) {
    local_3c = &local_8;
    local_8 = param_3;
    local_4 = param_4;
    while (param_2 != (char *)0x0) {
      __s1 = strdup(param_2);
      iVar1 = strcmp(__s1,"SyncDeviceLinkEntityNamesKey");
      if (iVar1 == 0) {
        iVar4 = local_3c[1];
        iVar5 = *local_3c;
        uVar2 = plist_new_array();
        for (iVar1 = 0; iVar1 < iVar4; iVar1 = iVar1 + 1) {
          uVar3 = plist_new_string(*(undefined4 *)(iVar5 + iVar1 * 4));
          plist_array_append_item(uVar2,uVar3);
        }
        local_3c = local_3c + 2;
LAB_00022162:
        plist_dict_set_item(param_1,__s1,uVar2);
      }
      else {
        iVar1 = strcmp(__s1,"SyncDeviceLinkAllRecordsOfPulledEntityTypeSentKey");
        if (iVar1 == 0) {
          uVar2 = plist_new_bool((char)*local_3c);
          local_3c = local_3c + 1;
          goto LAB_00022162;
        }
      }
      free(__s1);
      param_2 = (char *)*local_3c;
      local_3c = local_3c + 1;
    }
  }
  return;
}
