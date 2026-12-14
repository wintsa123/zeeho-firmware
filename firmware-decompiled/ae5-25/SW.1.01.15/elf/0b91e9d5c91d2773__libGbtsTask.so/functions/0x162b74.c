// 功能：实现 CsrBtAvSecurityInHandler：处理相关业务逻辑；调用 ap_get_module、CsrBtScSetSecInLevel、__stack_chk_fail、CsrPmemAlloc、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSecurityInHandler
// 地址：0x162b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSecurityInHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x774);
  uVar3 = *(undefined2 *)(iVar7 + 4);
  iVar4 = ap_get_module();
  if (iVar4 - 0x8701U < 4) {
    uVar6 = 100;
  }
  else {
    uVar6 = 0x74;
  }
  uVar3 = CsrBtScSetSecInLevel(param_1 + 0x78a,uVar3,0,uVar6,0x8000,0x8001);
  iVar4 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar7 + 2);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar5[2] = 0x14;
  puVar5[1] = uVar3;
  *puVar5 = 0x8020;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(uVar1,puVar5);
  return;
}
