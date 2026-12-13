// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_001801f0
// 地址：0x1801f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001801f0(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppActivateCfm");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = param_1[2];
  *puVar4 = 0x800d;
  puVar4[1] = uVar1;
  bVar5 = iVar2 != __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x17);
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar4);
  return;
}
