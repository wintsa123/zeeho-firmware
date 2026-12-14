// 功能：实现 CsrBtHiddDeactivateHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCml2caDisconnectReq_struct、CsrBtCmSdsUnRegisterExtReqSend，使用字符串 "BtHiddDeactivateHandler cid:0x%x,state:0x%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtHiddDeactivateHandler
// 地址：0x14c2e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddDeactivateHandler(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x7a) != '\0') {
    *(undefined1 *)(param_1 + 0x7a) = 0;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtHiddDeactivateHandler cid:0x%x,state:0x%x",
                        *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x84));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    if ((*(int *)(param_1 + 0x84) == 6) && (*(int *)(param_1 + 100) != 0)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"BtHiddDeactivateHandler BtCml2caDisconnectReqSend 0x%x"
                            ,*(undefined4 *)(param_1 + 100));
      }
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + 100),0);
      goto joined_r0x0014c3de;
    }
    goto switchD_0014c33c_caseD_2;
  }
  switch(*(undefined4 *)(param_1 + 0x84)) {
  case 1:
  case 7:
    *(undefined4 *)(param_1 + 0x84) = 5;
    *(undefined2 *)(param_1 + 0x72) = 6;
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined2 *)(param_1 + 0x74) = 0x19;
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x24),0)
    ;
    *(undefined1 *)(param_1 + 0x82) = 0;
  default:
switchD_0014c33c_caseD_2:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
    break;
  case 3:
    CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)(param_1 + 0xe),0x11,0);
    CsrBtCmPutMessageDownstream();
    CsrBtCml2caCancelConnectAcceptReq_struct(*(undefined2 *)(param_1 + 0xe),0x13,0);
    goto joined_r0x0014c3de;
  case 4:
    CsrBtCml2caCancelConnectReq_struct
              (*(undefined2 *)(param_1 + 0xe),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),0x11);
joined_r0x0014c3de:
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
