// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_0007eaba、FUN_0002fae6、FUN_0002faee、malloc，使用字符串 "Failed to set beacon data"，并访问全局量 LAB_00030af8，根据条件分支处理。
// 名称：FUN_00030a1c
// 地址：0x30a1c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00030a1c(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *__ptr;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__ptr_00;
  void *pvVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  size_t __size;
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined4 local_2c;
  undefined4 uStack_28;

  local_2c = 0;
  uStack_28 = param_3;
  __ptr = (undefined1 *)FUN_000342d6(0x100);
  if (*(int *)(param_1[2] + 0x434) == 0) {
    iVar13 = 0x200;
  }
  else {
    iVar13 = *(int *)(*(int *)(param_1[2] + 0x434) + 4) + 0x200;
  }
  iVar3 = FUN_0007eaba(param_1,8);
  iVar4 = FUN_0002fae6(param_1);
  iVar5 = FUN_0002faee(param_1);
  __size = iVar13 + iVar3 + iVar4 + iVar5;
  __ptr_00 = malloc(__size);
  if ((__ptr == (undefined1 *)0x0) || (__ptr_00 == (void *)0x0)) {
    FUN_000337a0(5,"Failed to set beacon data");
    free(__ptr);
    free(__ptr_00);
    return 0xffffffff;
  }
  *__ptr = 0x80;
  *(undefined4 *)(__ptr + 4) = 0xffffffff;
  *(undefined2 *)(__ptr + 8) = 0xffff;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  *(undefined4 *)(__ptr + 10) = *(undefined4 *)((int)param_1 + 0x11);
  *(undefined2 *)(__ptr + 0xe) = *(undefined2 *)((int)param_1 + 0x15);
  *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)((int)param_1 + 0x11);
  *(undefined2 *)(__ptr + 0x14) = *(undefined2 *)((int)param_1 + 0x15);
  *(undefined2 *)(__ptr + 0x20) = *(undefined2 *)(param_1[1] + 0xc);
  uVar2 = FUN_0007aa22(param_1);
  __ptr[0x24] = 0;
  iVar3 = param_1[2];
  puVar10 = __ptr + 0x26;
  iVar13 = *(int *)(iVar3 + 0x28c);
  *(undefined2 *)(__ptr + 0x22) = uVar2;
  if (iVar13 == 2) {
    __ptr[0x25] = (char)*(undefined4 *)(iVar3 + 0x100);
    pvVar6 = memset(puVar10,0,*(size_t *)(param_1[2] + 0x100));
LAB_00030af8:
    puVar10 = (undefined1 *)((int)pvVar6 + *(int *)(param_1[2] + 0x100));
  }
  else {
    if (iVar13 == 0) {
      __ptr[0x25] = (char)*(undefined4 *)(iVar3 + 0x100);
      pvVar6 = memcpy(puVar10,(void *)(param_1[2] + 0xe0),*(size_t *)(param_1[2] + 0x100));
      goto LAB_00030af8;
    }
    __ptr[0x25] = 0;
  }
  puVar10 = (undefined1 *)FUN_0007a7b2(param_1,puVar10);
  *puVar10 = 3;
  puVar10[1] = 1;
  puVar10[2] = *(undefined1 *)(param_1[1] + 0x19);
  uVar7 = FUN_0002fe58(param_1,__ptr_00,__size);
  uVar7 = FUN_0002fd52(param_1,uVar7);
  uVar15 = FUN_0002fcc0(param_1,uVar7);
  puVar8 = (undefined1 *)uVar15;
  if ((undefined1 *)((ulonglong)uVar15 >> 0x20) != puVar8) {
    param_1[0x18b] = (int)(puVar8 + (-1 - (int)__ptr_00));
  }
  puVar14 = puVar8;
  if ((*(int **)(*param_1 + 0x464) != (int *)0x0) && (**(int **)(*param_1 + 0x464) == 1)) {
    puVar14 = puVar8 + 3;
    puVar8[1] = 1;
    *puVar8 = 0x2a;
    uVar1 = FUN_0002fc28(param_1);
    puVar8[2] = uVar1;
  }
  iVar13 = FUN_0007a8c0(param_1,puVar14);
  iVar13 = FUN_0002ff8a(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  iVar13 = FUN_0002fcfe(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  iVar13 = FUN_0007a9e4(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  puVar14 = (undefined1 *)FUN_0002ffb4(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  puVar8 = puVar14;
  if ((param_1[0x17f] != 0) && (*(char *)(*param_1 + 0x4d0) != '\0')) {
    *puVar14 = 0x3c;
    puVar14[1] = 4;
    puVar8 = puVar14 + 6;
    puVar14[2] = (char)param_1[0x18a];
    puVar14[3] = *(undefined1 *)(*param_1 + 0x4d0);
    puVar14[4] = (char)param_1[0x17f];
    puVar14[5] = (char)param_1[0x189];
    param_1[0x18e] = (int)(puVar8 + (-1 - (int)__ptr_00));
  }
  uVar7 = FUN_0002fc66(param_1,puVar8);
  uVar7 = FUN_00080cc8(param_1,uVar7);
  uVar7 = FUN_00080da6(param_1,uVar7);
  uVar7 = FUN_0002f618(param_1,uVar7);
  uVar7 = FUN_0002faa4(param_1,uVar7);
  uVar7 = FUN_0002f842(param_1,uVar7);
  uVar7 = FUN_0002f8fe(param_1,uVar7);
  uVar7 = FUN_0002f924(param_1,uVar7);
  uVar7 = FUN_0007ea22(param_1,uVar7);
  uVar7 = FUN_0007ebb0(param_1,uVar7,8);
  iVar13 = FUN_0002fb64(param_1,uVar7,0);
  iVar13 = FUN_0002ffde(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  iVar13 = FUN_0002fdf2(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  uVar7 = FUN_0002fe24(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  uVar7 = FUN_00078f40(param_1,uVar7);
  iVar13 = FUN_0008151a(param_1,uVar7);
  iVar13 = FUN_0002faea(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  pvVar6 = (void *)FUN_0002fafe(param_1,iVar13,(int)__ptr_00 + (__size - iVar13));
  iVar13 = *(int *)(param_1[2] + 0x434);
  if (iVar13 != 0) {
    memcpy(pvVar6,*(void **)(iVar13 + 8),*(size_t *)(iVar13 + 4));
    pvVar6 = (void *)((int)pvVar6 + *(int *)(*(int *)(param_1[2] + 0x434) + 4));
  }
  if (__ptr_00 < pvVar6) {
    iVar13 = (int)pvVar6 - (int)__ptr_00;
  }
  else {
    iVar13 = 0;
  }
  if ((*(uint *)(*param_1 + 0x438) & 0x200000) == 0) {
    uVar7 = 0;
  }
  else {
    if ((*(int *)(param_1[2] + 0x2e4) != 0) && (-1 < *(int *)(*param_1 + 0x448) << 0x1c)) {
      FUN_000337a0(4,
                   "Device is trying to offload Interworking Probe Response while not supporting this"
                  );
    }
    uVar7 = FUN_00030020(param_1,0,&local_2c);
  }
  memset(param_2 + 4,0,0xdc);
  *param_2 = __ptr;
  param_2[1] = puVar10 + (3 - (int)__ptr);
  iVar3 = param_1[2];
  param_2[2] = __ptr_00;
  param_2[3] = iVar13;
  param_2[10] = local_2c;
  iVar4 = param_1[1];
  uVar11 = *(undefined4 *)(iVar3 + 0x58);
  iVar13 = *param_1;
  param_2[9] = uVar7;
  param_2[4] = uVar11;
  param_2[5] = (uint)*(ushort *)(iVar4 + 0xc);
  param_2[6] = *(undefined4 *)(iVar13 + 0x470);
  param_2[7] = *(undefined4 *)(iVar4 + 0x54);
  param_2[8] = *(undefined4 *)(iVar4 + 0x58);
  param_2[0xb] = iVar3 + 0xe0;
  param_2[0xc] = *(undefined4 *)(iVar3 + 0x100);
  uVar12 = *(uint *)(iVar3 + 0x178);
  if ((uVar12 & 3) == 3) {
    uVar9 = *(uint *)(iVar3 + 0x19c) | *(uint *)(iVar3 + 0x1cc);
  }
  else if ((int)(uVar12 << 0x1e) < 0) {
    uVar9 = *(uint *)(iVar3 + 0x1cc);
  }
  else {
    if (-1 < (int)(uVar12 << 0x1f)) goto LAB_00030d64;
    uVar9 = *(uint *)(iVar3 + 0x19c);
  }
  param_2[0xe] = uVar9;
LAB_00030d64:
  param_2[0xf] = *(undefined4 *)(iVar3 + 0x1a4);
  param_2[0x10] = *(undefined4 *)(iVar3 + 0x180);
  uVar7 = *(undefined4 *)(iVar3 + 0x174);
  param_2[0x13] = uVar12;
  param_2[0x11] = uVar7;
  param_2[0x12] = uVar12;
  iVar5 = *(int *)(iVar3 + 0x28c);
  if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 0)) {
    param_2[0xd] = iVar5;
  }
  param_2[0x17] = *(undefined4 *)(iVar3 + 0x16c);
  uVar12 = FUN_0002fc28(param_1);
  iVar5 = *(int *)(iVar13 + 0x484);
  param_2[0x18] = (uVar12 & 3) >> 1;
  if (iVar5 == 0) {
    uVar12 = (uint)(*(int *)(iVar4 + 0x48) == 1);
  }
  else {
    uVar12 = 0;
  }
  param_2[0x19] = uVar12;
  if ((*(int **)(iVar13 + 0x464) == (int *)0x0) || (**(int **)(iVar13 + 0x464) != 1)) {
    uVar7 = 0xffffffff;
  }
  else if (*(int *)(iVar13 + 0x480) < 1) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  param_2[0x1a] = uVar7;
  if ((*(int *)(iVar4 + 0x120) == 0) || (*(char *)(iVar3 + 0x2cc) != '\0')) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar13 + 0x4a0);
  }
  param_2[0x1b] = uVar12;
  iVar4 = *(int *)(iVar3 + 0x2e4);
  param_2[0x1c] = iVar4;
  if ((iVar4 != 0) &&
     (((((*(char *)(iVar3 + 0x302) != '\0' || *(char *)(iVar3 + 0x303) != '\0') ||
        *(char *)(iVar3 + 0x304) != '\0') || *(char *)(iVar3 + 0x305) != '\0') ||
      *(char *)(iVar3 + 0x306) != '\0') || *(char *)(iVar3 + 0x307) != '\0')) {
    param_2[0x1d] = iVar3 + 0x302;
  }
  *(char *)(param_2 + 0x1e) = (char)*(undefined4 *)(iVar3 + 0x2e8);
  param_2[0x1f] = *(undefined4 *)(iVar3 + 0x288);
  param_2[0x21] = *(undefined4 *)(iVar3 + 0x3ac);
  if (*(int *)(iVar3 + 0x398) != 0) {
    param_2[0x13] = 1;
    param_2[0x22] = 1;
  }
  iVar4 = *(int *)(iVar3 + 0x4e0);
  param_2[0x26] = *(undefined4 *)(iVar3 + 0x4e8);
  param_2[0x25] = *(undefined4 *)(iVar3 + 0x4dc);
  if (iVar4 != 0) {
    if ((*(uint *)(iVar13 + 0x43c) & 0x1000000) == 0) {
      FUN_000337a0(4,"Not configuring FTM responder as the driver doesn\'t advertise support for it"
                  );
    }
    else {
      param_2[0x27] = 1;
      uVar7 = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x178);
      param_2[0x28] = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x174);
      param_2[0x29] = uVar7;
    }
  }
  return 0;
}
