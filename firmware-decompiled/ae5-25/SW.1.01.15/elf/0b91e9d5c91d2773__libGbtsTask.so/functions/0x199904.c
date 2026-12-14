// 功能：实现 CsrBtCmReadCodReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadCodReqHandler
// 地址：0x199904
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00287ab2) */
/* WARNING: Removing unreachable block (ram,0x00287abc) */

void CsrBtCmReadCodReqHandler(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  char in_ZR;

  if (in_ZR != '\0') {
    param_4 = 0x2cee6c;
  }
  piVar4 = *(int **)(param_4 + 0x19dab4);
  iVar3 = *piVar4;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 2);
  iVar1 = __stack_chk_guard;
  if (iVar3 != *piVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *puVar2 = 0xc23;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
  return;
}
