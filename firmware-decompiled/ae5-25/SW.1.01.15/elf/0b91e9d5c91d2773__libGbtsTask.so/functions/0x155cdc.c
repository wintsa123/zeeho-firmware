// 功能：功能未能确认；可见对 ap_get_module、CsrBtScSetSecOutLevel 的调用。
// 名称：CsrBtMapcSecurityOutReqHandler
// 地址：0x155cdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtMapcSecurityOutReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_2 + 2);
  uVar4 = *(undefined2 *)(param_2 + 4);
  uVar2 = *(undefined2 *)(param_1 + 4);
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar7 = 0xe4;
  }
  else {
    uVar7 = 100;
  }
  uVar4 = CsrBtScSetSecOutLevel(param_1 + 0x24,uVar4,0xe0,uVar7,0,1);
  puVar6 = (undefined2 *)CsrPmemAlloc(8);
  puVar6[3] = 0x24;
  puVar6[1] = uVar2;
  puVar6[2] = uVar4;
  *puVar6 = 0x8017;
  CsrBtMapcMessagePut(uVar1,puVar6);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
