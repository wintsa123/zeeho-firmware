// 功能：实现 dm_acl_hci_auth_enable_cc：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00262668、send_hci_write_auth_enable，使用字符串 "dm_acl_hci_auth_enable_cc auth_enable:0x%x,st…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_hci_auth_enable_cc
// 地址：0x263064
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_auth_enable_cc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"dm_acl_hci_auth_enable_cc auth_enable:0x%x,status:0x%x",
                        param_2,param_1);
  }
  if (param_2 == 1) {
    piVar1 = p_acl_list;
    if (param_1 != 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",2);
      }
      DAT_0047f360 = DAT_0047f360 & 0xfffd;
      piVar1 = p_acl_list;
    }
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      FUN_00262668(piVar1,4,0);
    }
  }
  else if (param_1 == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",2);
    }
    DAT_0047f360 = DAT_0047f360 & 0xfffd;
  }
  else {
    send_hci_write_auth_enable(0,2);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_002626f4(2);
  return;
}
