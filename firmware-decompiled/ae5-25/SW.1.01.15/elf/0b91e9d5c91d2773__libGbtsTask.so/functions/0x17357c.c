// 功能：实现 CsrBtAvrcpImagingHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ObexUtilGetInstIdentifierFromCmUpstreamMessage、CsrGeneralExceptionWithInfo、CsrCmnListSearchOffsetUint8、ObexUtilCmMsgHandler，使用字符串 "AVRCP Imaging"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpImagingHandler
// 地址：0x17357c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingHandler(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 local_23;
  short local_22;
  ushort *local_20;
  int local_1c;

  param_1 = (undefined4 *)*param_1;
  local_20 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  local_22 = 0;
  CsrSchedMessageGet(&local_22,&local_20);
  if (local_22 == 0x104) {
    iVar2 = ObexUtilGetInstIdentifierFromCmUpstreamMessage(local_20,&local_23);
    if (iVar2 == 0) {
      CsrGeneralExceptionWithInfo
                ("AVRCP Imaging",0,*local_20,
                 "Cannot find AVRCP Imaging instance id from CSR_BT_CM_PRIM",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
                 ,0xc2);
    }
    else {
      iVar2 = CsrCmnListSearchOffsetUint8(param_1 + 2,8,local_23);
      if (iVar2 == 0) {
        CsrGeneralExceptionWithInfo
                  ("AVRCP Imaging",0,*local_20,
                   "instance id from CSR_BT_CM_PRIM does not belong to client and server imaging instances"
                   ,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
                   ,0xb7);
      }
      else {
        iVar2 = ObexUtilCmMsgHandler(*(undefined4 *)(iVar2 + 0x1c),&local_20);
        if (iVar2 == 1) {
          CsrGeneralExceptionWithInfo
                    ("AVRCP Imaging",0,*local_20,"Unhandled CSR_BT_CM_PRIM for client instance",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_imaging_main.c"
                     ,0x96);
          CsrBtCmFreeUpstreamMessageContents(local_22,local_20);
        }
      }
    }
  }
  else if (local_22 == 0x138) {
    uVar1 = *local_20;
    *param_1 = local_20;
    if ((uVar1 < 5) || (uVar1 - 0x200 < 4)) {
      CsrBtAvrcpImagingClientRequestHandler(param_1);
    }
  }
  CsrPmemFree(local_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
