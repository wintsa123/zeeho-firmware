// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x80 处的操作。
// 名称：CsrBtSdUtilReadRemoteNameTimeUpdate
// 地址：0x192784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilReadRemoteNameTimeUpdate(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x80) = 0;
  iVar2 = __stack_chk_guard;
  while (piVar3 != (int *)0x0) {
    while ((char)piVar3[2] != '\x01') {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) goto LAB_001927be;
    }
    puVar1 = (uint *)(piVar3 + 8);
    piVar3 = (int *)*piVar3;
    if (*(uint *)(param_1 + 0x80) < *puVar1) {
      *(uint *)(param_1 + 0x80) = *puVar1;
    }
  }
LAB_001927be:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
