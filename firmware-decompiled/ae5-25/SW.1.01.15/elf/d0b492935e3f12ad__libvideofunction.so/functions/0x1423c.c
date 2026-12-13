// 功能：ZepRender：写入 StreamHeader。
// 名称：writeStreamHeader
// 地址：0x1423c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::writeStreamHeader(zepRenderStreamHeader_s*) */

undefined4 __thiscall ZepRender::writeStreamHeader(ZepRender *this,zepRenderStreamHeader_s *param_1)

{
  ZepRender ZVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 *__ptr;
  int iVar6;
  void *__dest;
  uint uVar7;
  uint param2;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;

  if ((param_1 == (zepRenderStreamHeader_s *)0x0) || (*(uint *)(this + 0x28) != 0)) {
    printf("bad param header=0x%x mPrivate=0x%x\n",(uint)param_1,*(uint *)(this + 0x28));
    return 1;
  }
  uVar5 = *(uint *)param_1;
  bVar13 = uVar5 != 0x80000002;
  bVar11 = uVar5 + 0x7ffffffe == 1;
  if (1 < uVar5 + 0x7ffffffe) {
    bVar13 = 2 < uVar5 - 3;
    bVar11 = uVar5 - 3 == 3;
  }
  if (uVar5 != 8 && (bVar13 && !bVar11)) {
    *(undefined4 *)(this + 0x2c) = 0;
    printf("Not supported codec format:(%x).\n",uVar5);
    return 1;
  }
  uVar2 = *(ushort *)(param_1 + 6);
  uVar3 = *(ushort *)(param_1 + 8);
  param2 = uVar2 + 0xf & 0xfffffff0;
  uVar7 = uVar3 + 0xf & 0xfffffff0;
  iVar10 = uVar7 * param2 * 3;
  if (iVar10 < 0x802) {
    printf("bad input resolution %d/%d x %d/%d\n",(uint)uVar2,param2,(uint)uVar3,uVar7);
    return 1;
  }
  uVar4 = *(undefined2 *)(param_1 + 0x12);
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(this + 8) = uVar5;
  *(undefined2 *)(this + 0x1a) = uVar4;
  *(undefined4 *)(this + 0x14) = uVar8;
  *(ushort *)(this + 0x10) = uVar3;
  this[0xc] = *(ZepRender *)(param_1 + 4);
  ZVar1 = *(ZepRender *)(param_1 + 0x10);
  *(ushort *)(this + 0xe) = uVar2;
  this[0x18] = ZVar1;
  __ptr = calloc(0x168,1);
  if (__ptr == (undefined4 *)0x0) {
    puts("malloc es intstance buffer failed");
    return 1;
  }
  *(undefined4 **)(this + 0x28) = __ptr;
  iVar6 = hwmem_alloc(iVar10 >> 1,0);
  __ptr[0x57] = iVar6;
  if (iVar6 == 0) {
    free(__ptr);
    *(undefined4 *)(this + 0x28) = 0;
    puts("malloc es buffer failed");
    return 1;
  }
  uVar5 = *(uint *)(this + 8);
  bVar11 = 4 < uVar5;
  bVar13 = uVar5 == 5;
  if (!bVar13) {
    bVar11 = 1 < uVar5 + 0x7ffffffe;
  }
  bVar12 = uVar5 + 0x7ffffffe != 2;
  if (!bVar11 || (bVar13 || !bVar12)) {
    iVar10 = 1;
  }
  if (bVar11 && (!bVar13 && bVar12)) {
    iVar10 = 0;
  }
  if (!bVar11 || (bVar13 || !bVar12)) {
    puts("H264 format");
    uVar2 = *(ushort *)(this + 0x10);
    uVar5 = *(uint *)(this + 8);
    uVar8 = *(undefined4 *)__ptr[0x57];
    uVar9 = ((undefined4 *)__ptr[0x57])[2];
    __ptr[8] = 0x31435641;
    __ptr[1] = uVar8;
    uVar3 = *(ushort *)(this + 0xe);
    __ptr[2] = uVar9;
    ZVar1 = this[0x18];
    __ptr[0xd] = (uint)uVar3;
    __ptr[0xe] = (uint)uVar2;
    __ptr[5] = 0;
    __ptr[0x10] = 0;
    __ptr[7] = uVar5;
    *(bool *)(__ptr + 0xf) = ZVar1 != (ZepRender)0x1;
    printf("H264 codec=%x->%x\n",uVar5,uVar5);
    goto LAB_00014350;
  }
  if (uVar5 == 4) {
    puts("MPEG4 format");
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(ushort *)(this + 0x10);
    __dest = *(void **)__ptr[0x57];
    uVar9 = ((undefined4 *)__ptr[0x57])[2];
    uVar3 = *(ushort *)(this + 0xe);
    __ptr[5] = iVar10;
    __ptr[1] = __dest;
    __ptr[2] = uVar9;
    ZVar1 = this[0x18];
    __ptr[7] = 4;
    __ptr[8] = uVar8;
    __ptr[0xe] = (uint)uVar2;
    __ptr[0xd] = (uint)uVar3;
    *(bool *)(__ptr + 0xf) = ZVar1 != (ZepRender)0x1;
  }
  else {
    if (uVar5 == 8) {
      puts("RV format");
      uVar5 = *(uint *)__ptr[0x57];
      uVar7 = ((uint *)__ptr[0x57])[2];
      __ptr[1] = uVar5;
      __ptr[2] = uVar7;
      printf("es:0x%x, size:%d\n",uVar5,uVar7);
      ZVar1 = this[0x18];
      uVar2 = *(ushort *)(this + 0x10);
      uVar3 = *(ushort *)(this + 0xe);
      __ptr[8] = *(undefined4 *)(param_1 + 0x14);
      __ptr[5] = iVar10;
      __ptr[7] = 8;
      *(bool *)(__ptr + 0xf) = ZVar1 != (ZepRender)0x1;
      __ptr[0xd] = (uint)uVar3;
      __ptr[0xe] = (uint)uVar2;
      goto LAB_00014350;
    }
    if (uVar5 != 6) {
      if (uVar5 == 3) {
        puts("MPEG2 format");
        uVar2 = *(ushort *)(this + 0x10);
        uVar9 = *(undefined4 *)__ptr[0x57];
        uVar8 = ((undefined4 *)__ptr[0x57])[2];
        __ptr[8] = *(undefined4 *)(param_1 + 0x14);
        uVar3 = *(ushort *)(this + 0xe);
        __ptr[1] = uVar9;
        __ptr[2] = uVar8;
        ZVar1 = this[0x18];
        __ptr[7] = 3;
        __ptr[0xe] = (uint)uVar2;
        __ptr[0xd] = (uint)uVar3;
        __ptr[5] = 0;
        *(bool *)(__ptr + 0xf) = ZVar1 != (ZepRender)0x1;
      }
      goto LAB_00014350;
    }
    puts("VC1 format");
    uVar2 = *(ushort *)(this + 0x10);
    __dest = *(void **)__ptr[0x57];
    uVar8 = ((undefined4 *)__ptr[0x57])[2];
    __ptr[8] = *(undefined4 *)(param_1 + 0x14);
    uVar3 = *(ushort *)(this + 0xe);
    __ptr[1] = __dest;
    __ptr[2] = uVar8;
    ZVar1 = this[0x18];
    __ptr[0xe] = (uint)uVar2;
    __ptr[0xd] = (uint)uVar3;
    __ptr[5] = 0;
    *(bool *)(__ptr + 0xf) = ZVar1 != (ZepRender)0x1;
    __ptr[7] = 6;
  }
  memcpy(__dest,*(void **)(param_1 + 0x18),*(size_t *)(param_1 + 0x1c));
  __ptr[4] = *(undefined4 *)(param_1 + 0x1c);
LAB_00014350:
  iVar10 = PE_ES_Open(__ptr + 1,__ptr);
  if (iVar10 != 0) {
    puts("open es instance failed");
    hwmem_free((lambo86_mem_addr *)__ptr[0x57]);
    free(__ptr);
    *(undefined4 *)(this + 0x28) = 0;
    return 1;
  }
  uVar5 = *(uint *)(this + 8);
  *(undefined1 *)((int)__ptr + 0x161) = 1;
  bVar11 = 4 < uVar5;
  if (uVar5 != 5) {
    bVar11 = 1 < uVar5 + 0x7ffffffe;
  }
  if (!bVar11 || (uVar5 == 5 || uVar5 + 0x7ffffffe == 2)) {
    *(undefined1 *)(__ptr + 0x58) = 1;
  }
  PE_ES_Update_PCR(*__ptr,1,0,0);
  return 0;
}
