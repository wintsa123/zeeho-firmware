// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、mempcpy、FUN_41dd7aa0、FUN_41d8a068、free，使用字符串 "TRANSLIT"，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：FUN_41dd7ad8
// 地址：0x41dd7ad8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd7ad8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int iVar1;
  char *__src;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *__dest;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  size_t __n;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  undefined4 uStack_28;

  uStack_28 = param_4;
  if (DAT_41e6467c == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      return;
    }
  }
  else {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_41dd7bb8;
  }
  __ptr = calloc(1,0x10);
  if (__ptr == (int *)0x0) {
LAB_41dd7bfe:
    *(undefined4 **)(param_1 + 0x14) = &DAT_41e60e08;
  }
  else {
    pbVar9 = *(byte **)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x1c) == 0) {
      __src = "";
      __n = 0;
    }
    else {
      __n = 8;
      __src = "TRANSLIT";
    }
    uVar6 = (uint)*pbVar9;
    if (uVar6 == 0) {
      iVar1 = -(__n + 8);
      puVar8 = (undefined1 *)((int)&uStack_28 + iVar1);
      puVar5 = (undefined1 *)((int)&uStack_28 + iVar1);
      *(undefined1 *)((int)&uStack_28 + iVar1) = 0x2f;
LAB_41dd7c26:
      __dest = puVar5 + 2;
      puVar5[1] = 0x2f;
      puVar5 = puVar8;
      if (__n != 0) {
        __dest = mempcpy(__dest,__src,__n);
      }
    }
    else {
      uVar2 = 0;
      uVar3 = uVar6;
      pbVar7 = pbVar9;
      do {
        pbVar7 = pbVar7 + 1;
        bVar10 = uVar3 == 0x2f;
        uVar3 = (uint)*pbVar7;
        if (bVar10) {
          uVar2 = uVar2 + 1;
        }
      } while (uVar3 != 0);
      iVar1 = -((uint)(pbVar7 + (__n - (int)pbVar9) + 10) & 0xfffffff8);
      puVar8 = (undefined1 *)((int)&uStack_28 + iVar1);
      __dest = (undefined1 *)((int)&uStack_28 + iVar1);
      do {
        puVar4 = __dest;
        __dest = puVar4 + 1;
        *puVar4 = (char)*(undefined4 *)(&DAT_41e31a8c + uVar6 * 4);
        pbVar9 = pbVar9 + 1;
        uVar6 = (uint)*pbVar9;
      } while (uVar6 != 0);
      puVar5 = (undefined1 *)((int)&uStack_28 + iVar1);
      if (uVar2 < 2) {
        *__dest = 0x2f;
        puVar5 = __dest;
        if (uVar2 == 0) goto LAB_41dd7c26;
        __dest = puVar4 + 2;
        puVar5 = (undefined1 *)((int)&uStack_28 + iVar1);
      }
    }
    *__dest = 0;
    iVar1 = FUN_41dd7aa0("INTERNAL",puVar5,__ptr + 1);
    *__ptr = iVar1;
    if (iVar1 == 0) {
      if (__ptr[2] == 0) goto LAB_41dd7bf8;
    }
    else {
      iVar1 = FUN_41dd7aa0(puVar5,"INTERNAL",__ptr + 3);
      __ptr[2] = iVar1;
      if (iVar1 == 0) {
        if (*__ptr != 0) {
          FUN_41d8a068(*__ptr,__ptr[1]);
        }
LAB_41dd7bf8:
        free(__ptr);
        goto LAB_41dd7bfe;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0x41dd7a79;
    *(int **)(param_1 + 0x14) = __ptr;
  }
LAB_41dd7bb8:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  return;
}
