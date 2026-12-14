// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009c4de、FUN_0008ff46、FUN_0008ff4e、FUN_000252ba、FUN_00098fd2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091eb8
// 地址：0x91eb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00091eb8(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  int iVar10;
  undefined1 *puVar11;

  if (param_1[0x16a] == 0) {
    iVar10 = 0x300;
  }
  else {
    iVar10 = *(int *)(param_1[0x16a] + 4) + 0x300;
  }
  if (param_1[0x19d] != 0) {
    iVar10 = iVar10 + *(int *)(param_1[0x19d] + 4);
  }
  iVar8 = *(int *)(param_1[2] + 0x55c);
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 4);
    iVar10 = iVar10 + iVar9;
  }
  iVar8 = *(int *)(param_1[2] + 0x594);
  if (iVar8 != 0) {
    iVar10 = iVar10 + 0x1a;
  }
  iVar9 = FUN_0009c4de(param_1,5,iVar9,iVar8,param_4);
  iVar8 = FUN_0008ff46(param_1);
  iVar3 = FUN_0008ff4e(param_1);
  iVar3 = iVar10 + iVar9 + iVar8 + iVar3;
  puVar4 = (undefined1 *)FUN_000252ba(iVar3);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x50;
    puVar4[1] = 0;
    if (param_2 != 0) {
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 10);
      *(undefined2 *)(puVar4 + 8) = *(undefined2 *)(param_2 + 0xe);
    }
    *(undefined4 *)(puVar4 + 10) = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar4 + 0xe) = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)((int)param_1 + 0x11);
    *(undefined2 *)(puVar4 + 0x14) = *(undefined2 *)((int)param_1 + 0x15);
    *(undefined2 *)(puVar4 + 0x20) = *(undefined2 *)(param_1[1] + 0xc);
    uVar2 = FUN_00098fd2(param_1);
    puVar4[0x24] = 0;
    puVar4[0x25] = (char)*(undefined4 *)(param_1[2] + 0x100);
    iVar10 = param_1[2];
    __n = *(size_t *)(iVar10 + 0x100);
    *(undefined2 *)(puVar4 + 0x22) = uVar2;
    pvVar5 = memcpy(puVar4 + 0x26,(void *)(iVar10 + 0xe0),__n);
    puVar6 = (undefined1 *)FUN_00098d64(param_1,*(int *)(param_1[2] + 0x100) + (int)pvVar5);
    *puVar6 = 3;
    puVar6[1] = 1;
    puVar6[2] = *(undefined1 *)(param_1[1] + 0x19);
    uVar7 = FUN_00091d08(param_1,puVar6 + 3,puVar4 + (0x300 - (int)(puVar6 + 3)));
    puVar6 = (undefined1 *)FUN_00091c04(param_1,uVar7);
    if (param_1[0x189] != 0) {
      puVar6[1] = 3;
      *puVar6 = 0x25;
      puVar6[2] = (char)param_1[0x194];
      puVar6[3] = (char)param_1[0x189];
      puVar6[4] = (char)param_1[0x193];
      param_1[0x196] = (int)(puVar6 + 5 + (-1 - (int)puVar4));
      puVar6 = puVar6 + 5;
    }
    puVar11 = puVar6;
    if ((*(int **)(*param_1 + 0x464) != (int *)0x0) && (**(int **)(*param_1 + 0x464) == 1)) {
      puVar6[1] = 1;
      *puVar6 = 0x2a;
      uVar1 = FUN_00091b6c(param_1);
      puVar11 = puVar6 + 3;
      puVar6[2] = uVar1;
    }
    iVar10 = FUN_00098e70(param_1,puVar11);
    puVar11 = (undefined1 *)FUN_00091e3a(param_1,iVar10,puVar4 + (0x300 - iVar10));
    puVar6 = puVar11;
    if (((undefined1 *)0x6 < puVar4 + (0x300 - (int)puVar11)) && (*(int *)(param_1[2] + 0x5c) != 0))
    {
      *puVar11 = 0xb;
      puVar11[1] = 5;
      iVar10 = param_1[6];
      puVar6 = puVar11 + 7;
      puVar11[3] = (char)((uint)iVar10 >> 8);
      puVar11[2] = (char)iVar10;
      puVar11[4] = *(undefined1 *)(*param_1 + 0x4c0);
      puVar11[6] = 0;
      puVar11[5] = 0;
    }
    iVar10 = FUN_00098f94(param_1,puVar6,puVar4 + (0x300 - (int)puVar6));
    puVar11 = (undefined1 *)FUN_00091e64(param_1,iVar10,puVar4 + (0x300 - iVar10));
    puVar6 = puVar11;
    if ((param_1[0x189] != 0) && (*(char *)(*param_1 + 0x4d0) != '\0')) {
      *puVar11 = 0x3c;
      puVar11[1] = 4;
      puVar6 = puVar11 + 6;
      puVar11[2] = (char)param_1[0x194];
      puVar11[3] = *(undefined1 *)(*param_1 + 0x4d0);
      puVar11[4] = (char)param_1[0x189];
      puVar11[5] = (char)param_1[0x193];
      param_1[0x199] = (int)(puVar6 + (-1 - (int)puVar4));
    }
    uVar7 = FUN_00091baa(param_1,puVar6);
    uVar7 = FUN_00094404(param_1,uVar7);
    uVar7 = FUN_000944e2(param_1,uVar7);
    uVar7 = FUN_0008fa78(param_1,uVar7);
    uVar7 = FUN_0008ff04(param_1,uVar7);
    uVar7 = FUN_0008fe32(param_1,uVar7);
    uVar7 = FUN_0008fca2(param_1,uVar7);
    uVar7 = FUN_0008fd5e(param_1,uVar7);
    uVar7 = FUN_0008fd84(param_1,uVar7);
    if (((*(int *)(param_1[1] + 0x138) != 0) && (*(char *)(param_1[2] + 0x3f5) == '\0')) &&
       (iVar10 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar10 == 0)) {
      uVar7 = FUN_00094c30(param_1,uVar7,0);
      uVar7 = FUN_00094cca(param_1,uVar7);
      uVar7 = FUN_0009c370(param_1,uVar7);
    }
    uVar7 = FUN_0009c446(param_1,uVar7);
    uVar7 = FUN_0009c5d4(param_1,uVar7,5);
    iVar10 = FUN_0008ffc4(param_1,uVar7,0);
    iVar10 = FUN_00091e8e(param_1,iVar10,puVar4 + (0x300 - iVar10));
    if (*(int *)(param_1[2] + 0x594) != 0) {
      iVar10 = FUN_00094e7a(param_1);
    }
    iVar10 = FUN_00091ca2(param_1,iVar10,puVar4 + (0x300 - iVar10));
    uVar7 = FUN_00091cd4(param_1,iVar10,puVar4 + (0x300 - iVar10));
    pvVar5 = (void *)FUN_00097810(param_1,uVar7);
    if ((*(int *)(param_1[2] + 0x2b0) != 0) && (iVar10 = param_1[0x16a], iVar10 != 0)) {
      memcpy(pvVar5,*(void **)(iVar10 + 8),*(size_t *)(iVar10 + 4));
      pvVar5 = (void *)((int)pvVar5 + *(int *)(param_1[0x16a] + 4));
    }
    if (((*(int *)(param_1[2] + 0x3d4) << 0x1f < 0) && (param_3 != 0)) &&
       (iVar10 = param_1[0x19d], iVar10 != 0)) {
      memcpy(pvVar5,*(void **)(iVar10 + 8),*(size_t *)(iVar10 + 4));
      pvVar5 = (void *)((int)pvVar5 + *(int *)(param_1[0x19d] + 4));
    }
    iVar10 = FUN_000a5f9e(param_1,pvVar5);
    iVar10 = FUN_0008ff4a(param_1,iVar10,puVar4 + (iVar3 - iVar10));
    pvVar5 = (void *)FUN_0008ff5e(param_1,iVar10,puVar4 + (iVar3 - iVar10));
    iVar10 = *(int *)(param_1[2] + 0x55c);
    if (iVar10 != 0) {
      memcpy(pvVar5,*(void **)(iVar10 + 8),*(size_t *)(iVar10 + 4));
      pvVar5 = (void *)((int)pvVar5 + *(int *)(*(int *)(param_1[2] + 0x55c) + 4));
    }
    *param_4 = (int)pvVar5 - (int)puVar4;
  }
  return puVar4;
}
