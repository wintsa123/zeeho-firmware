// 功能：实现 CsrBtHidhCsrBtCml2caConnectAcceptReqSend：初始化、分配或创建对象并建立所需关联；调用 CsrBtCml2caConnectAcceptReq_struct、CsrPmemAlloc、CsrBtCml2caConnectAcceptReqSendExt_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCsrBtCml2caConnectAcceptReqSend
// 地址：0x147f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCsrBtCml2caConnectAcceptReqSend(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 uVar8;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0x11) {
    uVar7 = 0xffff;
    puVar6 = *(undefined4 **)(param_2 * 0x78 + param_1 + 0x44);
  }
  else {
    iVar4 = param_1 + param_2 * 0x78;
    puVar6 = *(undefined4 **)(iVar4 + 100);
    uVar7 = *(undefined2 *)(iVar4 + 0x38);
  }
  if (puVar6 == (undefined4 *)0x0) {
    CsrBtCml2caConnectAcceptReq_struct
              (CSR_BT_HIDH_IFACEQUEUE,param_3,0,*(undefined2 *)(param_1 + 0x37e),0,0x1124,0,1,0xffff
              );
  }
  else {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x18);
    uVar8 = puVar6[1];
    uVar3 = puVar6[2];
    uVar5 = puVar6[3];
    *puVar2 = *puVar6;
    puVar2[2] = uVar3;
    puVar2[3] = uVar5;
    puVar2[1] = uVar8;
    uVar3 = puVar6[5];
    puVar2[4] = puVar6[4];
    puVar2[5] = uVar3;
    CsrBtCml2caConnectAcceptReqSendExt_struct
              (CSR_BT_HIDH_IFACEQUEUE,param_3,0,*(undefined2 *)(param_1 + 0x37e),0,uVar7,puVar2,0,1,
               0x1124,1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
