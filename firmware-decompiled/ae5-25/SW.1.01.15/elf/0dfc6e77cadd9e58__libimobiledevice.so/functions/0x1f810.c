// 功能：实现 lockdownd_client_new_with_handshake：初始化、分配或创建对象并建立所需关联；调用 lockdownd_client_new、debug_info_real、lockdownd_query_type、strcmp、free，使用字符串 "lockdownd_client_new_with_handshake"，并访问全局量 LAB_0001f8d4，根据条件分支处理。
// 名称：lockdownd_client_new_with_handshake
// 地址：0x1f810
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int lockdownd_client_new_with_handshake(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_28;
  int local_24;
  void *local_20;
  char *local_1c [2];

  if (param_2 == (int *)0x0) {
    return -1;
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = (void *)0x0;
  local_1c[0] = (char *)0x0;
  iVar1 = lockdownd_client_new(param_1,&local_28);
  if (iVar1 != 0) {
    debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",699,
                    "failed to create lockdownd client.");
    return iVar1;
  }
  iVar1 = lockdownd_query_type(local_28,local_1c);
  pcVar4 = local_1c[0];
  if (iVar1 == 0) {
    iVar2 = strcmp("com.apple.mobile.lockdown",local_1c[0]);
    if (iVar2 != 0) {
      debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2c4,
                      "Warning QueryType request returned \"%s\".",pcVar4);
    }
  }
  else {
    debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",0x2c2,
                    "QueryType failed in the lockdownd client.");
  }
  free(local_1c[0]);
  userpref_read_pair_record(*(undefined4 *)(local_28 + 0xc),&local_24);
  if (local_24 != 0) {
    pair_record_get_host_id(local_24,&local_20);
  }
  if (((iVar1 == 0) && (local_20 != (void *)0x0)) && (local_24 == 0)) {
    lockdownd_pair(local_28,0);
  }
  plist_free(local_24);
  local_24 = 0;
  iVar1 = lockdownd_validate_pair(local_28,0);
  if (iVar1 == -0x15) {
    free(local_20);
    local_20 = (void *)0x0;
    iVar1 = lockdownd_pair(local_28,0);
    if (iVar1 == 0) {
      iVar1 = lockdownd_validate_pair(local_28,0);
      goto LAB_0001f8d4;
    }
    if (iVar1 == -0x13) {
      uVar3 = 0x2e3;
      pcVar4 = "Device shows the pairing dialog.";
      goto LAB_0001f956;
    }
  }
  else {
LAB_0001f8d4:
    if (iVar1 == 0) {
      if ((local_20 == (void *)0x0) &&
         (userpref_read_pair_record(*(undefined4 *)(local_28 + 0xc),&local_24), local_24 != 0)) {
        pair_record_get_host_id(local_24,&local_20);
        plist_free(local_24);
      }
      iVar1 = lockdownd_start_session(local_28,local_20,0);
      if (iVar1 == 0) {
        *param_2 = local_28;
        goto LAB_0001f96c;
      }
      uVar3 = 0x2f2;
      pcVar4 = "Session opening failed.";
LAB_0001f956:
      debug_info_real("lockdownd_client_new_with_handshake","src/lockdown.c",uVar3,pcVar4);
    }
  }
  lockdownd_client_free(local_28);
LAB_0001f96c:
  free(local_20);
  return iVar1;
}
