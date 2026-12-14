// 功能：实现 CsrBtBslSecurityInReqHandler：处理相关业务逻辑；调用 block、ap_get_module、CsrBtScSetSecInLevel、__stack_chk_fail、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSecurityInReqHandler
// 地址：0x1ba6b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSecurityInReqHandler(int param_1)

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
    uVar6 = 100;
  }
  else {
    uVar6 = 0x74;
  }
  uVar3 = CsrBtScSetSecInLevel(param_1 + 0xea,uVar3,0,uVar6,0,1);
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
  *puVar4 = 0x8007;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x112,puVar4);
  return;
}
