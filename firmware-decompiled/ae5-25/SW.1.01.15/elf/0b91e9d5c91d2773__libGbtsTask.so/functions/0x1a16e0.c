// 功能：实现 CsrBtCmSmPinRequestResHandler：处理相关业务逻辑；调用 block、__stack_chk_fail、CsrPmemAlloc、memset、tbdaddr_copy_from_public_bd_addr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmSmPinRequestResHandler
// 地址：0x1a16e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a094) */
/* WARNING: Removing unreachable block (ram,0x0028a0a2) */

void CsrBtCmSmPinRequestResHandler(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int *piVar7;
  bool in_ZR;
  bool in_CY;

  iVar2 = __stack_chk_guard;
  if (in_CY && !in_ZR) {
    param_3 = 0x2c7090;
  }
  else {
    param_4 = 0x41a4;
  }
  iVar3 = *param_1;
  piVar7 = *(int **)(param_3 + 0x1a16ec + param_4);
  if (*piVar7 != *piVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  cVar1 = *(char *)(iVar3 + 0xc);
  __s = (void *)CsrPmemAlloc(0x24);
  puVar4 = memset(__s,0,0x24);
  *puVar4 = 0x389;
  tbdaddr_copy_from_public_bd_addr(puVar4 + 2,iVar3 + 4);
  *(char *)(puVar4 + 8) = cVar1;
  if (cVar1 != '\0') {
    puVar5 = (undefined1 *)(iVar3 + 0xc);
    puVar6 = puVar4 + 8;
    do {
      puVar5 = puVar5 + 1;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
      *(undefined1 *)puVar6 = *puVar5;
    } while (puVar5 != (undefined1 *)((uint)(byte)(cVar1 - 1) + iVar3 + 0xd));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
