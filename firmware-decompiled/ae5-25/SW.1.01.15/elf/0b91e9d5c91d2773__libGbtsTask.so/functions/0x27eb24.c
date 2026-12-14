// 功能：实现 rfc_send_portneg_cfm：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_portneg_cfm
// 地址：0x27eb24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_portneg_cfm(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x12,param_2,&__DT_PLTGOT);
  puVar2 = memset(__s,0,0x12);
  puVar2[2] = (short)param_2;
  puVar2[1] = (short)param_1;
  puVar2[8] = (short)param_4;
  *puVar2 = 0x68c;
  if (param_4 == 0) {
    uVar3 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar2 + 5) = uVar3;
    puVar2[7] = *(undefined2 *)(param_3 + 10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6,puVar2);
  return;
}
