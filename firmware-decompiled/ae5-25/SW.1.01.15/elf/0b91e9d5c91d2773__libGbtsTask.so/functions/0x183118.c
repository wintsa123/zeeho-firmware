// 功能：功能未能确认；可见对 CsrBtScSetSecOutLevel、__android_log_print 的调用。
// 名称：CsrBtSppSecurityOutReqHandler
// 地址：0x183118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppSecurityOutReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x4c);
  uVar3 = CsrBtScSetSecOutLevel(param_1 + 0xa2,*(undefined2 *)(iVar6 + 4),0,0,0,1);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"BtSppSecurityOutReqHandler secLevel:0x%x",
                        *(undefined2 *)(param_1 + 0xa2));
  }
  iVar5 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(iVar6 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar4[2] = 0xe;
  puVar4[1] = uVar3;
  *puVar4 = 0x8017;
  if (iVar5 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(uVar1,puVar4);
  return;
}
