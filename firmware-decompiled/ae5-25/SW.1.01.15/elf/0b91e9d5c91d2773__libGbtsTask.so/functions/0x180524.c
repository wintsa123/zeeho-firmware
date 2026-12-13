// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_00180524
// 地址：0x180524
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00180524(undefined2 *param_1,undefined2 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)((int)&__DT_PLTGOT + _FUN_00180594);
  iVar4 = *piVar5;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,FUN_00180594 + 0x180584);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *puVar3 = 0x8000;
  iVar2 = *piVar5;
  uVar1 = *param_2;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  puVar3[1] = uVar1;
  if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar3);
  return;
}
