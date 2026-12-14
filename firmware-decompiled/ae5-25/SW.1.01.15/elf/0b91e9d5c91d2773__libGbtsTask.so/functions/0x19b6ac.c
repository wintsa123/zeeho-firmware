// 功能：实现 CsrBtCmReadRemoteExtFeaturesReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、memset、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadRemoteExtFeaturesReqHandler
// 地址：0x19b6ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289ff8) */
/* WARNING: Removing unreachable block (ram,0x0028a002) */

void CsrBtCmReadRemoteExtFeaturesReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar7 + 2);
  iVar3 = __stack_chk_guard;
  iVar5 = *(int *)(iVar7 + 0xc);
  param_1[0x2c] = *(int *)(iVar7 + 8);
  param_1[0x2d] = iVar5;
  iVar5 = __stack_chk_guard;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(iVar7 + 4);
  __s = (void *)CsrPmemAlloc(0x14);
  puVar4 = memset(__s,0,0x14);
  *puVar4 = 0x61c;
  uVar6 = *(undefined4 *)(iVar7 + 0xc);
  *(int *)(puVar4 + 4) = *(int *)(iVar7 + 8);
  *(undefined4 *)(puVar4 + 6) = uVar6;
  *(undefined1 *)(puVar4 + 8) = uVar1;
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
