// 功能：实现 hfAppCallAnsRejReq：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：hfAppCallAnsRejReq
// 地址：0x1210d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfAppCallAnsRejReq(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  bool bVar4;

  *(undefined2 *)(param_1 + 0xb14) = *(undefined2 *)(param_2 + 2);
  iVar1 = __stack_chk_guard;
  if (*(char *)(param_2 + 4) == '\0') {
    puVar2 = (undefined2 *)CsrPmemAlloc(8);
    uVar3 = 0x19;
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(8);
    uVar3 = 0x1a;
  }
  *puVar2 = uVar3;
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 2) =
       *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0 + 0x2c);
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar2);
  return;
}
