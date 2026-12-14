// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memcpy、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_001b4cbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b4b78
// 地址：0x1b4b78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4b78(int param_1,undefined2 *param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  void *__dest;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  size_t __n;
  void *__src;

  iVar3 = __stack_chk_guard;
  piVar8 = *(int **)(*(int *)(param_2 + 0xe) + (uint)*(ushort *)(param_1 + 0x15c) * 4);
  uVar4 = (uint)*(ushort *)(piVar8 + 3);
  if (uVar4 == 0) {
    *(ushort *)(piVar8 + 3) = *(ushort *)(piVar8 + 3);
  }
  else {
    uVar11 = 0;
    uVar10 = 0;
    do {
      if (*(char *)(piVar8[2] + uVar10) != '\0') {
        if (uVar11 != uVar10) {
          iVar6 = piVar8[1];
          *(undefined4 *)(*piVar8 + uVar11 * 4) = *(undefined4 *)(*piVar8 + uVar10 * 4);
          *(undefined1 *)(iVar6 + uVar11) = *(undefined1 *)(iVar6 + uVar10);
          *(undefined1 *)(piVar8[2] + uVar11) = 1;
          uVar4 = (uint)*(ushort *)(piVar8 + 3);
        }
        uVar11 = uVar11 + 1 & 0xffff;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar4);
    uVar2 = (undefined2)uVar11;
    *(undefined2 *)(piVar8 + 3) = uVar2;
    if (uVar11 != 0) {
      *(undefined1 *)(param_1 + 0x163) = 1;
      __n = uVar11 << 2;
      __src = (void *)**(undefined4 **)
                        (*(int *)(param_2 + 0xe) + (uint)*(ushort *)(param_1 + 0x15c) * 4);
      if (*(int *)(param_2 + 6) == 0) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x24);
        puVar7 = (undefined1 *)((int)puVar5 + 1);
        *puVar5 = 0x8702;
        iVar6 = 0;
        do {
          puVar1 = (undefined1 *)
                   (*(int *)(param_2 + 8) + (uint)*(byte *)(param_1 + 0x164) * 0x10 + iVar6);
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = *puVar1;
        } while (iVar6 != 0x10);
        puVar5[0xc] = uVar2;
        *(undefined1 *)(puVar5 + 0xd) = *(undefined1 *)(param_1 + 0x16c);
        uVar9 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(puVar5 + 0x10) = uVar9;
        __dest = (void *)CsrPmemAlloc(__n);
        *(void **)(puVar5 + 10) = __dest;
      }
      else {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        iVar6 = *(int *)(param_2 + 6);
        *puVar5 = 0x8100;
        uVar9 = *(undefined4 *)(iVar6 + (uint)*(byte *)(param_1 + 0x164) * 4);
        puVar5[6] = uVar2;
        *(undefined4 *)(puVar5 + 2) = uVar9;
        *(undefined1 *)(puVar5 + 7) = *(undefined1 *)(param_1 + 0x16c);
        uVar9 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(puVar5 + 10) = uVar9;
        __dest = (void *)CsrPmemAlloc(__n);
        *(void **)(puVar5 + 4) = __dest;
      }
      memcpy(__dest,__src,__n);
      if (iVar3 == __stack_chk_guard) {
        CsrSchedMessagePut(*param_2,0x104,puVar5);
        return;
      }
      goto LAB_001b4cbc;
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_001b4cbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
