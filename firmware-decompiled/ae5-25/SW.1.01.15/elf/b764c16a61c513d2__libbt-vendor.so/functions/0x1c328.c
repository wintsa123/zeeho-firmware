// 功能：处理 l2cap_con_rsp。
// 名称：handle_l2cap_con_rsp
// 地址：0x1c328
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4
handle_l2cap_con_rsp
          (undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_scid();
  }
  else {
    iVar1 = find_profile_by_handle_dcid(rtk_prof,param_1,param_3);
  }
  if (iVar1 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    uVar2 = 0;
  }
  else {
    if (param_5 == '\0') {
      FUN_0001b100("l2cap connection success, update connection");
      if (param_4 == 0) {
        *(undefined2 *)(iVar1 + 0xc) = param_2;
      }
      else {
        *(undefined2 *)(iVar1 + 0xe) = param_2;
      }
      iVar3 = find_connection_by_handle(rtk_prof,param_1);
      if (iVar3 != 0) {
        update_profile_connection(iVar3,(int)*(char *)(iVar1 + 0x10),1);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    uVar2 = 1;
  }
  return uVar2;
}
