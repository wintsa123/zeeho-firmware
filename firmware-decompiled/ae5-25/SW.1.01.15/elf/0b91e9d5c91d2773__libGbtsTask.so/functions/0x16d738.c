// 功能：实现 CsrBtAvrcpUtilConnectAccept：初始化、分配或创建对象并建立所需关联；调用 CsrBtCml2caConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、CsrBtAvrcpUtilGetFlow、CsrBtCml2caConnectAcceptReqSendExt_struct、ap_is_log_enable，操作全局量 LAB_0016d758、DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilConnectAccept
// 地址：0x16d738
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilConnectAccept(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = __stack_chk_guard;
  if (*(byte *)(param_1 + 0x13) < 2) {
    if (*(byte *)(param_1 + 0x12) < *(byte *)(param_1 + 0x11)) {
      if (*(char *)(param_1 + 3) == '\x01') {
        CsrBtCml2caConnectAcceptReq_struct
                  (CSR_BT_AVRCP_IFACEQUEUE,0x17,0,*(undefined2 *)(param_1 + 100),
                   *(undefined2 *)(param_1 + 0x1c),0x110e,0,1,0xffff);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(param_1 + 3) = 0;
      }
      uVar3 = CSR_BT_AVRCP_IFACEQUEUE;
      if ((0x103 < *(ushort *)(param_1 + 0x48)) && (*(char *)(param_1 + 4) == '\x01')) {
        uVar1 = *(undefined2 *)(param_1 + 0x1c);
        uVar2 = *(undefined2 *)(param_1 + 0x68);
        uVar6 = CsrBtAvrcpUtilGetFlow(uVar1);
        CsrBtCml2caConnectAcceptReqSendExt_struct
                  (uVar3,0x1b,0,uVar2,uVar1,0xffff,0,uVar6,0,0x110e,0);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(param_1 + 4) = 0;
      }
      goto LAB_0016d758;
    }
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,0x312e6c,*(undefined1 *)(param_1 + 0x11),
                        *(undefined1 *)(param_1 + 0x12));
  }
LAB_0016d758:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
