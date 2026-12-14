// 功能：实现 CsrBtGattServiceChangedIndicationSend：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtGattEventSendReq_struct、memset、CsrSchedMessagePut、CsrBtGattNewReqHandler，操作全局量 DAT_002dc055，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattServiceChangedIndicationSend
// 地址：0x2dfdd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattServiceChangedIndicationSend
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(4);
  puVar2[2] = (char)param_4;
  puVar2[1] = (char)((uint)param_3 >> 8);
  puVar2[3] = (char)((uint)param_4 >> 8);
  *puVar2 = (char)param_3;
  uVar3 = CsrBtGattEventSendReq_struct(*param_1,*(undefined4 *)(param_2 + 0x20),10,0,1,4,puVar2);
  if ((*(ushort *)(param_2 + 0x52) & 0x10) == 0) {
    __s = (void *)CsrPmemAlloc(0x24);
    puVar4 = memset(__s,0,0x24);
    *puVar4 = 0x11;
    uVar5 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined4 *)(puVar4 + 8) = 0x10;
    *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(param_2 + 0xc);
    puVar4[0xe] = *(undefined2 *)(param_2 + 0x52);
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar4);
  }
  CsrBtGattNewReqHandler(param_1,uVar3,*(undefined4 *)(param_2 + 0x20),*param_1,&DAT_002dc055,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
