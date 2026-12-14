// 功能：实现 att_pkt_send：设置、写入或发送数据；调用 CsrMblkDataCreate、att_pend_set、CsrPmemAlloc、memset、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_pkt_send
// 地址：0x27899c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pkt_send(int param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMblkDataCreate(*(int *)(param_1 + 0x2c),
                            *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) & 0xffff,1);
  if (iVar2 != 0) {
    att_pend_set(param_1,**(undefined1 **)(param_1 + 0x2c));
    if (*(short *)(param_1 + 4) == 0) {
      __s = (void *)CsrPmemAlloc(0x18);
      puVar3 = memset(__s,0,0x18);
      puVar3[2] = 0;
      *(int *)(puVar3 + 6) = iVar2;
      *puVar3 = 0x54c;
      CsrSchedMessagePut(ATT_IFACEQUEUE,5,puVar3);
    }
    else {
      L2CA_DataWriteReqEx(*(short *)(param_1 + 4),0,iVar2);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
