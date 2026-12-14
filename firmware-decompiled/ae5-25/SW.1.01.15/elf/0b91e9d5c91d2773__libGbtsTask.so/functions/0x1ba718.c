// 功能：实现 CsrBtBslSecurityOutReqHandler：处理相关业务逻辑；调用 block、ap_get_module、CsrBtScSetSecOutLevel、__stack_chk_fail、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSecurityOutReqHandler
// 地址：0x1ba718
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xb8);
  uVar3 = *(undefined2 *)(iVar7 + 4);
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar6 = 0xe4;
  }
  else {
    uVar6 = 100;
  }
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0xec,uVar3,0,uVar6,0,1);
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar4[2] = 0x15;
  puVar4[1] = uVar3;
  *puVar4 = 0x8008;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x112,puVar4);
  return;
}
