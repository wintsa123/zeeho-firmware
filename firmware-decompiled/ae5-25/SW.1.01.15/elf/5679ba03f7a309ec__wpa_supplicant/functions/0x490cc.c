// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、group、memcmp、strcmp、FUN_0001c904，使用字符串 "P2P: Storing credentials for a persistent gro…"，并访问全局量 LAB_00049188，根据条件分支处理。
// 名称：FUN_000490cc
// 地址：0x490cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000490cc(int *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  char *pcVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  size_t __n;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int *piVar11;
  int *piVar12;

  FUN_000204c8(2,
               "P2P: Storing credentials for a persistent group (GO Dev Addr %02x:%02x:%02x:%02x:%02x:%02x)"
               ,*(undefined1 *)param_3,*(undefined1 *)((int)param_3 + 1),
               *(undefined1 *)((int)param_3 + 2),*(undefined1 *)((int)param_3 + 3),
               *(undefined1 *)(param_3 + 1),*(undefined1 *)((int)param_3 + 5));
  for (piVar12 = *(int **)param_1[0x33]; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
    if ((((piVar12[0x8e] == 2) && (iVar6 = memcmp(param_3,piVar12 + 6,6), iVar6 == 0)) &&
        (piVar12[5] == *(size_t *)(param_2 + 0x14))) &&
       (iVar6 = memcmp(*(void **)(param_2 + 0x10),(void *)piVar12[4],piVar12[5]), iVar6 == 0)) {
      FUN_000204c8(2,"P2P: Update existing persistent group entry");
      bVar1 = false;
      if (*(char **)(param_2 + 0x6c) != (char *)0x0) {
        if ((char *)piVar12[0x1b] == (char *)0x0) {
          bVar1 = true;
        }
        else {
          iVar6 = strcmp(*(char **)(param_2 + 0x6c),(char *)piVar12[0x1b]);
          bVar1 = false;
          if (iVar6 != 0) {
            bVar1 = true;
          }
        }
      }
      goto LAB_00049188;
    }
  }
  FUN_000204c8(2,"P2P: Create a new persistent group entry");
  piVar12 = (int *)FUN_0001c904(param_1[0x33]);
  if (piVar12 == (int *)0x0) {
    return 0xffffffff;
  }
  bVar1 = true;
  *(undefined4 *)((int)piVar12 + 0x2b8) = 1;
  *(undefined4 *)((int)piVar12 + 700) = 1;
  FUN_0001e058(param_1,piVar12);
  FUN_0001c97e(piVar12);
LAB_00049188:
  *(undefined4 *)((int)piVar12 + 0x2b8) = 1;
  *(undefined4 *)((int)piVar12 + 700) = 1;
  *(undefined4 *)((int)piVar12 + 0x238) = 2;
  *(undefined4 *)((int)piVar12 + 0x30) = 1;
  *(undefined4 *)((int)piVar12 + 0x18) = *param_3;
  *(undefined2 *)((int)piVar12 + 0x1c) = *(undefined2 *)(param_3 + 1);
  uVar4 = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)((int)piVar12 + 0x90) = 2;
  *(undefined4 *)((int)piVar12 + 0x98) = 2;
  uVar5 = *(undefined4 *)(param_2 + 0x234);
  *(undefined4 *)((int)piVar12 + 0x9c) = 1;
  *(undefined4 *)((int)piVar12 + 0x230) = uVar4;
  *(undefined4 *)((int)piVar12 + 0x234) = uVar5;
  iVar6 = *(int *)(param_2 + 0x234);
  *(undefined4 *)((int)piVar12 + 0x2c4) = 1;
  iVar8 = *(int *)(param_2 + 0x6c);
  if (iVar6 == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar4 = 0x40;
  }
  *(undefined4 *)((int)piVar12 + 0x84) = uVar4;
  if (iVar8 != 0) {
    free(*(void **)((int)piVar12 + 0x6c));
    pcVar2 = strdup(*(char **)(param_2 + 0x6c));
    *(char **)((int)piVar12 + 0x6c) = pcVar2;
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    *(undefined4 *)((int)piVar12 + 0x68) = 1;
    puVar7 = (undefined4 *)((int)piVar12 + 0x46);
    puVar9 = (undefined4 *)(param_2 + 0x46);
    do {
      puVar10 = puVar9 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar10;
    } while (puVar10 != (undefined4 *)(param_2 + 0x66));
  }
  if ((*(int *)((int)piVar12 + 0x6c) != 0) && (*(int *)((int)piVar12 + 0x68) == 0)) {
    FUN_0001cc74(piVar12);
  }
  if ((*(void **)((int)piVar12 + 0x10) == (void *)0x0) ||
     (*(uint *)((int)piVar12 + 0x14) < *(uint *)(param_2 + 0x14))) {
    free(*(void **)((int)piVar12 + 0x10));
    pvVar3 = malloc(*(size_t *)(param_2 + 0x14));
    *(void **)((int)piVar12 + 0x10) = pvVar3;
  }
  if (*(void **)((int)piVar12 + 0x10) != (void *)0x0) {
    __n = *(size_t *)(param_2 + 0x14);
    pvVar3 = *(void **)(param_2 + 0x10);
    *(size_t *)((int)piVar12 + 0x14) = __n;
    memcpy(*(void **)((int)piVar12 + 0x10),pvVar3,__n);
  }
  if (*(int *)(param_2 + 0x230) == 3) {
    iVar6 = *param_1;
    piVar11 = *(int **)(iVar6 + 0xf0);
    if (piVar11 == (int *)0x0) goto LAB_00049160;
    iVar8 = *(int *)((int)piVar12 + 0x2b0);
    piVar11[1] = (int)piVar12 + 0x2b0;
    *piVar11 = iVar8;
    *(int **)(iVar8 + 4) = piVar11;
    *(int **)((int)piVar12 + 0x2b0) = piVar11;
    *(undefined4 *)(iVar6 + 0xf0) = 0;
  }
  else {
LAB_00049160:
    if (!bVar1) goto LAB_00049164;
  }
  if ((*(int *)(param_1[0x33] + 0x58) != 0) && (iVar6 = FUN_000262c0(param_1[0x31]), iVar6 != 0)) {
    FUN_000204c8(2,"P2P: Failed to update configuration");
  }
LAB_00049164:
  return *(undefined4 *)((int)piVar12 + 8);
}
