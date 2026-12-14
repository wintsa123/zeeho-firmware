// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007eaba、FUN_0002fae6、FUN_0002faee、FUN_000342d6、FUN_0007aa22，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030020
// 地址：0x30020
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_00030020(int *param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  size_t __n;
  undefined1 *puVar11;
  undefined8 uVar12;

  iVar10 = *(int *)(param_1[2] + 0x434);
  if (iVar10 == 0) {
    iVar10 = 0x300;
  }
  else {
    iVar10 = *(int *)(iVar10 + 4) + 0x300;
  }
  if (*(int *)(param_1[2] + 0x4cc) != 0) {
    iVar10 = iVar10 + 0x1a;
  }
  iVar3 = FUN_0007eaba(param_1,5);
  iVar4 = FUN_0002fae6(param_1);
  iVar5 = FUN_0002faee(param_1);
  iVar5 = iVar3 + iVar10 + iVar4 + iVar5;
  puVar6 = (undefined1 *)FUN_000342d6(iVar5);
  if (puVar6 != (undefined1 *)0x0) {
    *puVar6 = 0x50;
    puVar6[1] = 0;
    if (param_2 != 0) {
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 10);
      *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(param_2 + 0xe);
    }
    *(undefined4 *)(puVar6 + 10) = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar6 + 0xe) = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar6 + 0x14) = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined2 *)(puVar6 + 0x20) = *(undefined2 *)(param_1[1] + 0xc);
    uVar2 = FUN_0007aa22(param_1);
    puVar6[0x24] = 0;
    puVar6[0x25] = (char)*(undefined4 *)(param_1[2] + 0x100);
    iVar10 = param_1[2];
    __n = *(size_t *)(iVar10 + 0x100);
    *(undefined2 *)(puVar6 + 0x22) = uVar2;
    pvVar7 = memcpy(puVar6 + 0x26,(void *)(iVar10 + 0xe0),__n);
    puVar8 = (undefined1 *)FUN_0007a7b2(param_1,*(int *)(param_1[2] + 0x100) + (int)pvVar7);
    *puVar8 = 3;
    puVar8[1] = 1;
    puVar8[2] = *(undefined1 *)(param_1[1] + 0x19);
    uVar9 = FUN_0002fe58(param_1,puVar8 + 3,puVar6 + (0x300 - (int)(puVar8 + 3)));
    uVar9 = FUN_0002fd52(param_1,uVar9);
    uVar12 = FUN_0002fcc0(param_1,uVar9);
    puVar8 = (undefined1 *)uVar12;
    if ((undefined1 *)((ulonglong)uVar12 >> 0x20) != puVar8) {
      param_1[0x18c] = (int)(puVar8 + (-1 - (int)puVar6));
    }
    puVar11 = puVar8;
    if ((*(int **)(*param_1 + 0x464) != (int *)0x0) && (**(int **)(*param_1 + 0x464) == 1)) {
      puVar11 = puVar8 + 3;
      puVar8[1] = 1;
      *puVar8 = 0x2a;
      uVar1 = FUN_0002fc28(param_1);
      puVar8[2] = uVar1;
    }
    iVar10 = FUN_0007a8c0(param_1,puVar11);
    iVar10 = FUN_0002ff8a(param_1,iVar10,puVar6 + (0x300 - iVar10));
    iVar10 = FUN_0002fcfe(param_1,iVar10,puVar6 + (0x300 - iVar10));
    iVar10 = FUN_0007a9e4(param_1,iVar10,puVar6 + (0x300 - iVar10));
    puVar11 = (undefined1 *)FUN_0002ffb4(param_1,iVar10,puVar6 + (0x300 - iVar10));
    puVar8 = puVar11;
    if ((param_1[0x17f] != 0) && (*(char *)(*param_1 + 0x4d0) != '\0')) {
      *puVar11 = 0x3c;
      puVar11[1] = 4;
      puVar8 = puVar11 + 6;
      puVar11[2] = (char)param_1[0x18a];
      puVar11[3] = *(undefined1 *)(*param_1 + 0x4d0);
      puVar11[4] = (char)param_1[0x17f];
      puVar11[5] = (char)param_1[0x189];
      param_1[399] = (int)(puVar8 + (-1 - (int)puVar6));
    }
    uVar9 = FUN_0002fc66(param_1,puVar8);
    uVar9 = FUN_00080cc8(param_1,uVar9);
    uVar9 = FUN_00080da6(param_1,uVar9);
    uVar9 = FUN_0002f618(param_1,uVar9);
    uVar9 = FUN_0002faa4(param_1,uVar9);
    uVar9 = FUN_0002f9d2(param_1,uVar9);
    uVar9 = FUN_0002f842(param_1,uVar9);
    uVar9 = FUN_0002f8fe(param_1,uVar9);
    uVar9 = FUN_0002f924(param_1,uVar9);
    uVar9 = FUN_0007ea22(param_1,uVar9);
    uVar9 = FUN_0007ebb0(param_1,uVar9,5);
    iVar10 = FUN_0002fb64(param_1,uVar9,0);
    iVar10 = FUN_0002ffde(param_1,iVar10,puVar6 + (0x300 - iVar10));
    iVar10 = FUN_0002fdf2(param_1,iVar10,puVar6 + (0x300 - iVar10));
    uVar9 = FUN_0002fe24(param_1,iVar10,puVar6 + (0x300 - iVar10));
    uVar9 = FUN_00078f40(param_1,uVar9);
    iVar10 = FUN_0008151a(param_1,uVar9);
    iVar10 = FUN_0002faea(param_1,iVar10,puVar6 + (iVar5 - iVar10));
    pvVar7 = (void *)FUN_0002fafe(param_1,iVar10,puVar6 + (iVar5 - iVar10));
    iVar10 = *(int *)(param_1[2] + 0x434);
    if (iVar10 != 0) {
      memcpy(pvVar7,*(void **)(iVar10 + 8),*(size_t *)(iVar10 + 4));
      pvVar7 = (void *)((int)pvVar7 + *(int *)(*(int *)(param_1[2] + 0x434) + 4));
    }
    *param_3 = (int)pvVar7 - (int)puVar6;
  }
  return puVar6;
}
