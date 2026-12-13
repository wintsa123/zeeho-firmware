// 功能：构造 ulp_encrypt_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_encrypt_req
// 地址：0x28a3fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_encrypt_req(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *puVar2 = 0x2017;
  uVar5 = param_1[2];
  uVar3 = param_1[3];
  uVar4 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *(undefined4 *)(puVar2 + 6) = uVar5;
  *(undefined4 *)(puVar2 + 8) = uVar3;
  uVar5 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(puVar2 + 10) = *param_2;
  *(undefined4 *)(puVar2 + 0xc) = uVar5;
  *(undefined4 *)(puVar2 + 0xe) = uVar3;
  *(undefined4 *)(puVar2 + 0x10) = uVar4;
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
