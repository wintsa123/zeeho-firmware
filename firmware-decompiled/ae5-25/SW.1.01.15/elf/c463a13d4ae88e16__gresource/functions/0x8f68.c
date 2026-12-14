// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_resource_enumerate_children、g_strconcat、strlen、strncmp、g_resource_get_info，使用字符串 "%s%s%6u %s %s "，并访问全局量 DAT_00009ba8，根据条件分支处理。
// 名称：FUN_00008f68
// 地址：0x8f68
// 组件：gresource
// 反编译器：Ghidra 12.2

void FUN_00008f68(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  size_t local_20;
  char *local_1c;
  int local_18;
  int local_14;

  local_2c = 0;
  local_18 = g_resource_enumerate_children(param_1,param_2,0,&local_2c);
  if (local_2c == 0) {
    for (local_14 = 0; *(int *)(local_18 + local_14 * 4) != 0; local_14 = local_14 + 1) {
      local_1c = (char *)g_strconcat(param_2,*(undefined4 *)(local_18 + local_14 * 4),0);
      sVar1 = strlen(local_1c);
      sVar2 = strlen(param_4);
      if (sVar1 < sVar2) {
        local_20 = strlen(local_1c);
      }
      else {
        local_20 = strlen(param_4);
      }
      iVar3 = strncmp(local_1c,param_4,local_20);
      if (iVar3 == 0) {
        iVar3 = g_resource_get_info(param_1,local_1c,0,&local_24,&local_28,0);
        if (iVar3 == 0) {
          FUN_00008f68(param_1,local_1c,param_3,param_4,param_5);
        }
        else if (param_5 == 0) {
          g_print(&DAT_00009ba8,local_1c);
        }
        else {
          if (*param_3 == '\0') {
            puVar5 = &DAT_00009bb0;
          }
          else {
            puVar5 = &DAT_00009bac;
          }
          if ((local_28 & 1) == 0) {
            puVar4 = &DAT_00009bb8;
          }
          else {
            puVar4 = &DAT_00009bb4;
          }
          g_print("%s%s%6u %s %s\n",param_3,puVar5,local_24,puVar4,local_1c);
        }
        g_free(local_1c);
      }
    }
    g_strfreev(local_18);
  }
  else {
    g_printerr(&DAT_00009ba8,*(undefined4 *)(local_2c + 8));
    g_error_free(local_2c);
  }
  return;
}
