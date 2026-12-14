// 功能：实现 ap_send_hid_status：设置、写入或发送数据；调用 FUN_0001e62c、get_log_level、__android_log_print、addr_to_str、memset，使用字符串 "goc_app"，并访问全局量 LAB_0002cc58，根据条件分支处理。
// 名称：ap_send_hid_status
// 地址：0x2cc10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void ap_send_hid_status(undefined4 param_1,int param_2,char *param_3)

{
  undefined4 __src;
  undefined4 __src_00;
  int iVar1;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s state:%d","ap_send_hid_status",param_2);
  }
  local_840 = 0;
  local_83c = 0;
  local_838 = 0;
  local_834 = 0;
  local_844 = 0;
  addr_to_str(&local_844,param_1);
  __src_00 = indicates._300_4_;
  __src = indicates._296_4_;
  if (param_2 == 7) {
    if (*param_3 == '\x01') {
      if ((indicates._296_4_ == 0) || (*(char *)indicates._296_4_ == '\0')) goto LAB_0002cc58;
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_844);
      FUN_00021644(acStack_830);
      iVar1 = hfp_get_connection(param_1);
      if ((iVar1 == 0xff) && (iVar1 = a2dp_get_connection(param_1), iVar1 == 0xff)) {
        hidd_disconnect(param_1);
      }
    }
    else if (*param_3 != '\x04') {
      if ((indicates._300_4_ == 0) || (*(char *)indicates._300_4_ == '\0')) goto LAB_0002cc58;
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src_00);
      FUN_00023adc(acStack_830,&DAT_0008b2c4,&local_844);
      FUN_00021644(acStack_830);
      iVar1 = FUN_00020ef8();
      if ((iVar1 == 0) && (iVar1 = hfp_get_connection(param_1), iVar1 == 0xff)) {
        avrcp_disconnect(param_1);
      }
    }
    read_pair_list(send_pair_list + 1);
    FUN_00023520();
  }
LAB_0002cc58:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
