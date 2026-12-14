// 功能：实现 CsrBtCmReadFailedContactCounterReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、memset、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadFailedContactCounterReqHandler
// 地址：0x1a0144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00286918) */
/* WARNING: Removing unreachable block (ram,0x00286922) */

void CsrBtCmReadFailedContactCounterReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar4 + 0xc);
  iVar2 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  *puVar3 = 0x1601;
  uVar5 = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar4 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar5;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
