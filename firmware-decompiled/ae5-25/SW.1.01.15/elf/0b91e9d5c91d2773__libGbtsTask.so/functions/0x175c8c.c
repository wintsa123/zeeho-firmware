// 功能：实现 CsrBtHfCodecNegSet：设置、写入或发送数据；调用 IsSlcEstablished、strchr、CsrStrToInt、CsrBtHfCodecAcceptable、CsrBtHfSendAtBcs，操作全局量 LAB_00175d12、LAB_00175d24，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfCodecNegSet
// 地址：0x175c8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfCodecNegSet(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar5 = IsSlcEstablished();
  if (iVar5 == 0) goto LAB_00175d12;
  iVar5 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  pcVar6 = strchr(param_2,0x20);
  if (pcVar6 != (char *)0x0) {
    param_2 = pcVar6 + 1;
  }
  cVar1 = *(char *)(iVar5 + 0xcb);
  cVar3 = CsrStrToInt(param_2);
  if (cVar1 == cVar3) {
    uVar4 = CsrStrToInt(param_2);
    *(undefined1 *)(iVar5 + 0xcb) = uVar4;
    iVar5 = CsrBtHfCodecAcceptable(param_1);
    if (iVar5 == 0) goto LAB_00175d24;
    CsrBtHfSendAtBcs(param_1);
  }
  else {
    uVar4 = CsrStrToInt(param_2);
    *(undefined1 *)(iVar5 + 0xcb) = uVar4;
    iVar7 = CsrBtHfCodecAcceptable(param_1);
    if (iVar7 == 0) {
LAB_00175d24:
      sendCodecSupport(param_1);
      goto LAB_00175d12;
    }
    CsrBtHfSendAtBcs(param_1);
    CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar5 + 8));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(iVar5 + 0xa7) = 0;
  }
  CsrBtHfAcceptIncomingSco(param_1);
  CsrBtHfSendSelectedCodecInd(param_1);
LAB_00175d12:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
