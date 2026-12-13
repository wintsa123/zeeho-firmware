// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrSbcInitDecoder
// 地址：0x150380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcInitDecoder(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 0x18);
  iVar2 = *piVar4;
  puVar3 = (undefined4 *)(iVar2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(iVar2 + 0x27c));
  iVar2 = piVar4[1];
  puVar3 = (undefined4 *)(iVar2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(iVar2 + 0x27c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
