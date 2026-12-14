// 功能：实现 lockdownd_get_sync_data_classes：执行同步、等待或加解锁操作；调用 lockdownd_get_value、plist_get_node_type、plist_free、plist_array_get_item、plist_get_string_val，使用字符串 "com.apple.mobile.iTunes"，根据条件分支处理，包含循环遍历。
// 名称：lockdownd_get_sync_data_classes
// 地址：0x1fb64
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_get_sync_data_classes(int param_1,undefined4 *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_30;
  byte *local_2c [2];

  if (param_1 == 0) {
    iVar2 = -1;
  }
  else if (*(int *)(param_1 + 8) == 0) {
    iVar2 = -9;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    local_30 = 0;
    local_2c[0] = (byte *)0x0;
    iVar2 = lockdownd_get_value(param_1,"com.apple.mobile.iTunes","SyncDataClasses",&local_30);
    if (iVar2 == 0) {
      iVar3 = plist_get_node_type();
      if (iVar3 != 4) {
        plist_free(local_30);
        return -3;
      }
      while (iVar3 = plist_array_get_item(local_30,*param_3), iVar3 != 0) {
        plist_get_string_val(iVar3,local_2c);
        pvVar4 = realloc((void *)*param_2,(*param_3 + 1) * 4);
        pbVar6 = local_2c[0] + -1;
        pbVar7 = local_2c[0];
        while( true ) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          if (bVar1 == 0) break;
          ppuVar5 = __ctype_b_loc();
          if (((*ppuVar5)[bVar1] & 0x2000) == 0) {
            *pbVar7 = bVar1;
            pbVar7 = pbVar7 + 1;
          }
        }
        *pbVar7 = bVar1;
        iVar3 = asprintf((char **)((int)pvVar4 + *param_3 * 4),"com.apple.%s",(char *)local_2c[0]);
        if (iVar3 < 0) {
          debug_info_real("lockdownd_get_sync_data_classes","src/lockdown.c",0x5d6,
                          "ERROR: asprintf failed");
        }
        free(local_2c[0]);
        local_2c[0] = (byte *)0x0;
        iVar3 = *param_3;
        *param_2 = pvVar4;
        *param_3 = iVar3 + 1;
      }
      pvVar4 = realloc((void *)*param_2,(*param_3 + 1) * 4);
      *(undefined4 *)((int)pvVar4 + *param_3 * 4) = 0;
      *param_2 = pvVar4;
    }
    if (local_30 != 0) {
      plist_free();
    }
  }
  return iVar2;
}
