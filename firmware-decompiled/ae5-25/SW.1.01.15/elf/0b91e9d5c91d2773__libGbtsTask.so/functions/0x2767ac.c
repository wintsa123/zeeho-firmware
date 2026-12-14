// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMblkDestroy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002767ac
// 地址：0x2767ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002767ac(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  int *piVar5;
  int *piVar6;

  iVar2 = __stack_chk_guard;
  piVar6 = *(int **)(param_1 + 0x2c);
  if (piVar6 != (int *)0x0) {
    uVar3 = 0;
    piVar5 = piVar6;
    do {
      puVar1 = (ushort *)(piVar5 + 2);
      piVar5 = (int *)*piVar5;
      if ((int)((uint)*puVar1 << 0x1f) < 0) {
        uVar3 = uVar3 + 1;
      }
    } while (piVar5 != (int *)0x0);
    if (*(byte *)(param_1 + 1) >> 2 < uVar3) {
      sVar4 = 0;
      piVar5 = piVar6;
      do {
        puVar1 = (ushort *)(piVar5 + 2);
        piVar5 = (int *)*piVar5;
        if ((int)((uint)*puVar1 << 0x1e) < 0) {
          sVar4 = sVar4 + 1;
        }
      } while (piVar5 != (int *)0x0);
      if ((sVar4 == 0) && (*(int *)(param_1 + 0x38) == 4)) {
        *(undefined4 *)(param_1 + 0x38) = 9;
        do {
          *(int *)(param_1 + 0x2c) = *piVar6;
          CsrMblkDestroy(piVar6[1]);
          CsrPmemFree(piVar6);
          piVar6 = *(int **)(param_1 + 0x2c);
        } while (piVar6 != (int *)0x0);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined1 *)(param_1 + 0x4d) = 0;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
