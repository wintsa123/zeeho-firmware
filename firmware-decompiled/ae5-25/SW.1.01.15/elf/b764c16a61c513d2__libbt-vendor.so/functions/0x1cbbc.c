// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001b100、rtk_notify_btoperation_to_wifi、find_connection_by_handle、allocate_connection_by_handle、add_connection_to_hash，使用字符串 "notify wifi page unsuccess end"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cbbc
// 地址：0x1cbbc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_0001cbbc(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;

  if (param_2 == 0) {
    cVar1 = param_1[0xb];
    pcVar5 = param_1 + 0xb;
  }
  else {
    cVar1 = param_1[0x17];
    pcVar5 = param_1 + 0x17;
  }
  if (*param_1 != '\0') {
    if (rtk_prof[0xb8] == '\0') {
      return;
    }
    rtk_prof[0xb8] = 0;
    FUN_0001b100("notify wifi page unsuccess end");
    rtk_notify_btoperation_to_wifi(5,0,0);
    return;
  }
  uVar3 = *(undefined2 *)(param_1 + 1);
  cVar2 = pcVar5[1];
  if (rtk_prof[0xb8] != '\0') {
    rtk_prof[0xb8] = *param_1;
    FUN_0001b100("notify wifi page success end");
    rtk_notify_btoperation_to_wifi(4,0,0);
  }
  iVar4 = find_connection_by_handle(rtk_prof,uVar3);
  if (iVar4 == 0) {
    iVar4 = allocate_connection_by_handle(uVar3);
    if (iVar4 == 0) {
      return;
    }
    add_connection_to_hash(rtk_prof,iVar4);
  }
  else {
    FUN_0001b100("hci connection handle(0x%x) has already exist!",uVar3);
  }
  *(undefined8 *)(iVar4 + 0xc) = 0;
  *(undefined2 *)(iVar4 + 10) = 2;
  update_profile_connection(iVar4,1);
  update_hid_active_state(uVar3,CONCAT11(cVar2,cVar1));
  return;
}
