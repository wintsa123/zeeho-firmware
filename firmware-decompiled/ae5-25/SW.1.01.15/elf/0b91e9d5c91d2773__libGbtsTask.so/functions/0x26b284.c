// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy 的调用。
// 名称：sm_send_key_request
// 地址：0x26b284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_key_request(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4
                        )

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x24);
  *puVar3 = 0x3c4;
  tbdaddr_copy(puVar3 + 2,param_1);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 10) = param_3;
  puVar3[8] = (ushort)param_2 & 0xafff;
  puVar3[0xc] = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
