// 功能：实现 rfc_send_test_cfm：设置、写入或发送数据；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_test_cfm
// 地址：0x27e9d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_test_cfm(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x18);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x692;
  puVar3[1] = (short)param_1;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 8) = param_3;
  puVar3[10] = param_4;
  puVar3[6] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,6);
  return;
}
