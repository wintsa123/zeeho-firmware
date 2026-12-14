// 功能：实现 sdp_l2cap_handler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrPmemFree、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s type:0x%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：sdp_l2cap_handler
// 地址：0x257578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_l2cap_handler(void)

{
  int iVar1;
  short local_1a;
  undefined2 *local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrSchedMessageGet(&local_1a,&local_18);
  if (local_1a == -1) {
    CsrPmemFree(local_18);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s type:0x%x","sdp_l2cap_handler",*local_18);
    }
    switch(*local_18) {
    case 0x541:
      iVar1 = sds_cid_match(local_18[2]);
      if (iVar1 == 0) {
        SDC_Auto_Connect_Confirm(local_18);
      }
      else {
        SDS_Auto_Connect_Confirm(local_18);
      }
      break;
    case 0x542:
      SDS_Auto_Connect_Indication();
      break;
    case 0x543:
      iVar1 = sdc_cid_match(local_18[2]);
      if (iVar1 == 0) {
        iVar1 = sds_cid_match(local_18[2]);
        if (iVar1 == 0) {
          L2CA_DisconnectRsp(*(undefined1 *)(local_18 + 5),local_18[2]);
        }
        else {
          SDS_Disconnect_Indication(local_18);
        }
      }
      else {
        SDC_Disconnect_Indication(local_18);
      }
      break;
    case 0x544:
      iVar1 = sdc_cid_match(local_18[2]);
      if (iVar1 == 0) {
        iVar1 = sds_cid_match(local_18[2]);
        if (iVar1 != 0) {
          SDS_Disconnect_Confirm(local_18);
        }
      }
      else {
        SDC_Disconnect_Confirm(local_18);
      }
      break;
    case 0x54b:
      iVar1 = sdc_cid_match(local_18[2]);
      if (iVar1 == 0) {
        iVar1 = sds_cid_match(local_18[2]);
        if (iVar1 != 0) {
          SDS_Datawrite_Confirm(local_18);
        }
      }
      else {
        SDC_Datawrite_Confirm(local_18);
      }
      break;
    case 0x54c:
      iVar1 = sdc_cid_match(local_18[2]);
      if (iVar1 == 0) {
        iVar1 = sds_cid_match(local_18[2]);
        if (iVar1 != 0) {
          SDS_Dataread_Indication(local_18);
        }
      }
      else {
        SDC_Dataread_Indication(local_18);
      }
    }
    L2CA_FreePrimitive(local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
