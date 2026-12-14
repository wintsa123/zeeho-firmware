// 功能：实现 CsrBtHidhSecurityOutReqHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecOutLevel、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSecurityOutReqHandler
// 地址：0x14837c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x24);
  uVar3 = *(undefined2 *)(iVar7 + 4);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  else {
    uVar6 = 100;
  }
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0x380,uVar3,0x60,uVar6,0,7);
  iVar4 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar5[2] = 0x1a;
  puVar5[1] = uVar3;
  *puVar5 = 0x800c;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x11f,puVar5);
  return;
}
