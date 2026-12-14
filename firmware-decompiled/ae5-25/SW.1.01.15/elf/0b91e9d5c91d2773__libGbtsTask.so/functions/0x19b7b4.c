// 功能：实现 CsrBtCmDmHciReadSuppFeaturesCfmHandler：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadSuppFeaturesCfmHandler
// 地址：0x19b7b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288932) */
/* WARNING: Removing unreachable block (ram,0x0028893c) */

void CsrBtCmDmHciReadSuppFeaturesCfmHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if (*(char *)(iVar3 + 4) == '\0') {
    iVar4 = *(int *)(iVar3 + 9);
    param_1[0x43] = *(int *)(iVar3 + 5);
    param_1[0x44] = iVar4;
    iVar3 = param_1[2];
  }
  else {
    iVar3 = param_1[2];
  }
  iVar4 = __stack_chk_guard;
  if (iVar3 == 0xe) {
    if (iVar1 == __stack_chk_guard) {
      puVar2 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 3) = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined1 *)((int)puVar2 + 5) = 0;
      puVar2[2] = 0x2000;
      *puVar2 = 0xc18;
      if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
