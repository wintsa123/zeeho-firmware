// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrCmnListElementAddLast
// 地址：0x2b60e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListElementAddLast(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(param_2);
  puVar3 = (undefined4 *)param_1[1];
  *puVar2 = 0;
  puVar2[1] = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    *param_1 = puVar2;
  }
  else {
    *puVar3 = puVar2;
  }
  param_1[1] = puVar2;
  param_1[2] = param_1[2] + 1;
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(puVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
