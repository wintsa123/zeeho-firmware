// 功能：实现 CsrBtCmSmReadLocalOobDataReqHandler：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmReadLocalOobDataReqHandler
// 地址：0x1a3068
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289a98) */
/* WARNING: Removing unreachable block (ram,0x00289aa2) */
/* WARNING: Removing unreachable block (ram,0x001a3090) */

void CsrBtCmSmReadLocalOobDataReqHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(*param_1 + 4);
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar3 + 2) = uVar2;
  *puVar3 = 0x39d;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
