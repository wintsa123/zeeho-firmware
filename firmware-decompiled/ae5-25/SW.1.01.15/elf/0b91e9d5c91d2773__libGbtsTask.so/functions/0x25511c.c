// 功能：实现 CsrBtHcishimAclDataReq：处理相关业务逻辑；调用 CsrHciAclDataReq_struct、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_000dfd6c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHcishimAclDataReq
// 地址：0x25511c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHcishimAclDataReq
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  bool bVar5;

  puVar3 = __stack_chk_guard;
  if (param_1 == 0) {
    puVar1 = (undefined2 *)CsrHciAclDataReq_struct(param_3,param_4);
    if (puVar3 == __stack_chk_guard) {
      uVar2 = 0x600;
      param_5 = CSR_HCI_IFACEQUEUE;
      goto LAB_000dfd6c;
    }
  }
  else {
    puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar4 = __stack_chk_guard;
    *(undefined1 *)(puVar1 + 2) = param_2;
    *puVar1 = 0x1c0;
    bVar5 = puVar3 == puVar4;
    puVar1[1] = (short)param_1;
    puVar1[3] = (short)param_3;
    puVar4 = puVar3;
    if (bVar5) {
      puVar4 = puVar1;
    }
    *(undefined4 *)(puVar1 + 4) = param_4;
    puVar3 = (undefined2 *)0x1c0;
    if (bVar5) {
      uVar2 = 4;
      puVar1 = puVar4;
LAB_000dfd6c:
      CsrSchedMessagePut(param_5,uVar2,puVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar1,puVar3);
}
