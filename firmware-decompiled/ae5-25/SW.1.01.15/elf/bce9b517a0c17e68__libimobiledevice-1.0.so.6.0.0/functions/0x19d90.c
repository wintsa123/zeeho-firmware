// 功能：实现 lockdownd_client_new_with_handshake：初始化、分配或创建对象并建立所需关联；调用 lockdownd_client_new、lockdownd_query_type、free、lockdownd_get_value、plist_get_string_val，使用字符串 "ProductVersion"，并访问全局量 LAB_00019e28，根据条件分支处理。
// 名称：lockdownd_client_new_with_handshake
// 地址：0x19d90
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int lockdownd_client_new_with_handshake(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int local_3c;
  int local_38;
  void *local_34;
  void *local_30;
  int local_2c;
  void *local_28;
  void *local_24;
  void *pvStack_20;
  void *local_1c [2];

  if (param_2 == (int *)0x0) {
    return -1;
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = (void *)0x0;
  iVar1 = lockdownd_client_new(param_1,&local_3c);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = lockdownd_query_type(local_3c,&local_30);
  free(local_30);
  if (*(int *)(param_1 + 0x10) == 0) {
    local_2c = *(int *)(param_1 + 0x10);
    pvVar2 = (void *)lockdownd_get_value(local_3c,0,"ProductVersion",&local_2c);
    if (pvVar2 == (void *)0x0) {
      local_28 = pvVar2;
      local_24 = pvVar2;
      pvStack_20 = pvVar2;
      local_1c[0] = pvVar2;
      plist_get_string_val(local_2c,&local_28);
      if ((local_28 != (void *)0x0) &&
         (iVar3 = __isoc99_sscanf(local_28,"%d.%d.%d",&local_24,&pvStack_20,local_1c), 1 < iVar3)) {
        *(uint *)(param_1 + 0x10) =
             ((uint)local_24 & 0xff) << 0x10 | ((uint)pvStack_20 & 0xff) << 8 |
             (uint)local_1c[0] & 0xff;
      }
      free(local_28);
    }
    plist_free(local_2c);
  }
  userpref_read_pair_record(*(undefined4 *)(local_3c + 0xc),&local_38);
  if (local_38 == 0) {
    if (iVar1 != 0) goto LAB_00019e28;
LAB_00019ed0:
    iVar1 = lockdownd_pair(local_3c,0);
    plist_free(local_38);
    local_38 = 0;
    if (*(int *)(param_1 + 0x10) < 0x70000) goto LAB_00019e54;
    if (iVar1 != 0) goto LAB_00019e38;
LAB_00019dfe:
    if ((local_34 == (void *)0x0) &&
       (userpref_read_pair_record(*(undefined4 *)(local_3c + 0xc),&local_38), local_38 != 0)) {
      pair_record_get_host_id(local_38,&local_34);
      plist_free(local_38);
    }
    iVar1 = lockdownd_start_session(local_3c,local_34,0);
    if (iVar1 == 0) {
      *param_2 = local_3c;
      goto LAB_00019e18;
    }
  }
  else {
    pair_record_get_host_id(local_38,&local_34);
    if (iVar1 == 0) {
      if (local_38 == 0) goto LAB_00019ed0;
      if (local_34 == (void *)0x0) {
        plist_free();
        if (0x6ffff < *(int *)(param_1 + 0x10)) {
          iVar1 = -2;
          local_38 = 0;
          goto LAB_00019e38;
        }
      }
      else {
        plist_free();
        local_38 = 0;
        if (0x6ffff < *(int *)(param_1 + 0x10)) goto LAB_00019dfe;
      }
LAB_00019e54:
      local_38 = 0;
      iVar1 = lockdownd_validate_pair(local_3c,0);
      if (iVar1 == -0x15) {
        free(local_34);
        local_34 = (void *)0x0;
        iVar1 = lockdownd_pair(local_3c);
        if (iVar1 != 0) goto LAB_00019e38;
        iVar1 = lockdownd_validate_pair(local_3c,0);
      }
      if (iVar1 == 0) goto LAB_00019dfe;
    }
    else {
LAB_00019e28:
      plist_free();
      local_38 = 0;
      if (*(int *)(param_1 + 0x10) < 0x70000) goto LAB_00019e54;
    }
  }
LAB_00019e38:
  lockdownd_client_free(local_3c);
LAB_00019e18:
  free(local_34);
  return iVar1;
}
