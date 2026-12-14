// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_0007a260、av_frame_free、av_frame_copy_props、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004b1d4
// 地址：0x4b1d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b1d4(int param_1,int *param_2)

{
  size_t __n;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  void *pvVar17;
  int *local_48;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar15 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(iVar15 + 0x2c);
  iVar4 = **(int **)(iVar15 + 0x20);
  local_34 = param_2;
  iVar2 = av_frame_is_writable(param_2);
  if (iVar2 == 0) {
    local_48 = (int *)FUN_0007a260(iVar4,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18)
                                  );
    if (local_48 == (int *)0x0) {
      av_frame_free(&local_34);
      return 0xfffffff4;
    }
    av_frame_copy_props(local_48,local_34);
    bVar1 = false;
  }
  else {
    bVar1 = true;
    local_48 = local_34;
  }
  (**(code **)(iVar10 + 0xd0))
            ((undefined4 *)(iVar10 + 0x7c),*(undefined4 *)(iVar10 + 0xb8),*local_34,local_34[8],
             *(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x70));
  puVar11 = (undefined4 *)(iVar10 + 0x7c);
  do {
    puVar12 = puVar11 + 1;
    local_30 = *puVar11;
    local_2c = puVar11[3];
    (*(code *)**(undefined4 **)(iVar15 + 0x38))
              (iVar15,0x4b341,&local_30,0,*(undefined4 *)(iVar10 + 0x68));
    puVar11 = puVar12;
  } while ((undefined4 *)(iVar10 + 0x88) != puVar12);
  (**(code **)(iVar10 + 0xd4))
            (*local_48,local_48[8],(undefined4 *)(iVar10 + 0x88),*(undefined4 *)(iVar10 + 0xb8),
             *(undefined4 *)(iVar10 + 0x6c),*(undefined4 *)(iVar10 + 0x70));
  if (!bVar1) {
    iVar5 = *(int *)(param_1 + 0x18);
    iVar6 = *local_34;
    iVar15 = *(int *)(iVar10 + 0x70);
    __n = (*(int *)(param_1 + 0x14) - *(int *)(iVar10 + 0x6c)) * 3;
    iVar13 = local_34[8];
    iVar7 = iVar5 - iVar15;
    iVar8 = *local_48;
    iVar14 = local_48[8];
    iVar2 = iVar15;
    if (__n != 0) {
      iVar16 = *(int *)(iVar10 + 0x6c) * 3;
      pvVar9 = (void *)(iVar8 + iVar16);
      pvVar17 = (void *)(iVar6 + iVar16);
      if (0 < iVar15) {
        iVar16 = 0;
        do {
          iVar16 = iVar16 + 1;
          pvVar9 = memcpy(pvVar9,pvVar17,__n);
          pvVar17 = (void *)((int)pvVar17 + iVar13);
          iVar2 = *(int *)(iVar10 + 0x70);
          pvVar9 = (void *)((int)pvVar9 + iVar14);
        } while (iVar16 < iVar2);
      }
    }
    if (iVar5 != iVar15) {
      if (0 < iVar7) {
        iVar10 = 0;
        pvVar9 = (void *)(iVar2 * iVar13 + iVar6);
        pvVar17 = (void *)(iVar2 * iVar14 + iVar8);
        do {
          iVar10 = iVar10 + 1;
          memcpy(pvVar17,pvVar9,*(int *)(param_1 + 0x14) * 3);
          pvVar9 = (void *)((int)pvVar9 + iVar13);
          pvVar17 = (void *)((int)pvVar17 + iVar14);
        } while (iVar7 != iVar10);
      }
    }
    av_frame_free(&local_34);
  }
  uVar3 = FUN_000399b0(iVar4,local_48);
  return uVar3;
}
