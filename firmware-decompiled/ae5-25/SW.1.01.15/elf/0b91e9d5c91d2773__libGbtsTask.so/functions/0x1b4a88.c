// 功能：功能未能确认；可见释放内存的操作。
// 名称：FUN_001b4a88
// 地址：0x1b4a88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4a88(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)*(ushort *)(param_1 + 0x20);
  uVar5 = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  if (uVar3 != 0) {
    do {
      puVar4 = *(undefined4 **)(iVar2 + uVar5 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        CsrPmemFree(*puVar4);
        CsrPmemFree(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) + 4));
        CsrPmemFree(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) + 8));
        CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar5 * 4));
        iVar2 = *(int *)(param_1 + 0x1c);
        uVar3 = (uint)*(ushort *)(param_1 + 0x20);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  CsrPmemFree();
  CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
