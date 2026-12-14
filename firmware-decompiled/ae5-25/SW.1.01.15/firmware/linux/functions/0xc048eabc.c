// 功能：异步释放 zspage 的工作回调：遍历各 size class 的隔离 zspage 队列，对无对象且可锁定的 zspage 调用 __free_zspage 释放
// 名称：async_free_zspage
// 地址：0xc048eabc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void async_free_zspage(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&puStack_28;
  puStack_28 = &puStack_28;
  if (0 < _DAT_c0843268) {
    iVar2 = 0;
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + -0x3c) + iVar2 * 4);
      if ((puVar3[0xb] == iVar2) && (puVar3 != (undefined4 *)*puVar3)) {
        puVar5 = (undefined4 *)*puVar3;
        puVar1 = (undefined4 *)puVar3[1];
        puVar5[1] = &puStack_28;
        *puVar1 = puStack_28;
        puStack_28[1] = puVar1;
        *puVar3 = puVar3;
        puVar3[1] = puVar3;
        puStack_28 = puVar5;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < _DAT_c0843268);
    puVar1 = (undefined4 *)*puStack_28;
    puVar3 = puStack_28;
    if (&puStack_28 != (undefined4 **)puStack_28) {
      do {
        puVar5 = puVar1;
        puVar4 = puVar3 + -4;
        puVar1 = (undefined4 *)puVar3[1];
        puVar5[1] = puVar1;
        *puVar1 = puVar5;
        *puVar3 = 0x100;
        puVar3[1] = 0x200;
        lock_zspage(puVar4);
        if ((*puVar4 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
          get_zspage_mapping_part_0();
        }
        __free_zspage(param_1 + -0x40,
                      *(undefined4 *)(*(int *)(param_1 + -0x3c) + ((ushort)*puVar4 & 0x7fc)),puVar4)
        ;
        puVar1 = (undefined4 *)*puVar5;
        puVar3 = puVar5;
      } while (&puStack_28 != (undefined4 **)puVar5);
    }
  }
  return;
}
