// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_0018018c
// 地址：0x18018c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0018018c(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppHouseCleaningSend");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x7f;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar3);
  return;
}
