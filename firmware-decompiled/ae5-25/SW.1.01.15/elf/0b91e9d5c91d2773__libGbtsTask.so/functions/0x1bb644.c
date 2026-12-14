// 功能：实现 CsrBtBslSendBslServiceSearchCfm：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSendBslServiceSearchCfm
// 地址：0x1bb644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSendBslServiceSearchCfm(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar3[7] = param_3;
  *puVar3 = 0x8005;
  iVar2 = __stack_chk_guard;
  puVar3[6] = param_2;
  uVar4 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xdc),0x112,puVar3);
  return;
}
