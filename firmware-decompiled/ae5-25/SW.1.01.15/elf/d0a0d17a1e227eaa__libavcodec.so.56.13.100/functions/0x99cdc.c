// 功能：实现 av_copy_packet_side_data：复制、移动或整理数据；调用 av_malloc、av_free_packet、memcpy、memset，操作全局量 LAB_00099d9a，根据条件分支处理，包含循环遍历。
// 名称：av_copy_packet_side_data
// 地址：0x99cdc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_copy_packet_side_data(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;

  iVar7 = 0;
  if (*(int *)(param_2 + 0x2c) != 0) {
    pvVar1 = (void *)av_malloc(*(int *)(param_2 + 0x2c) * 0xc);
    if (pvVar1 == (void *)0x0) {
LAB_00099d9a:
      av_free_packet(param_1);
      return 0xfffffff4;
    }
    iVar7 = *(int *)(param_2 + 0x2c);
    memcpy(pvVar1,*(void **)(param_2 + 0x28),iVar7 * 0xc);
    *(void **)(param_1 + 0x28) = pvVar1;
    if (param_1 != param_2) {
      memset(pvVar1,0,iVar7 * 0xc);
    }
    if (0 < iVar7) {
      iVar8 = *(int *)(param_2 + 0x28);
      uVar13 = 0;
      uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar11 = 0;
      do {
        iVar9 = iVar11 * 0xc;
        iVar11 = iVar11 + 1;
        uVar3 = *(uint *)(iVar8 + iVar9 + 4);
        if ((0xffffffdf < uVar3) ||
           (pvVar1 = (void *)av_malloc(uVar3 + 0x20), pvVar1 == (void *)0x0)) goto LAB_00099d9a;
        iVar8 = *(int *)(param_2 + 0x28);
        iVar10 = iVar8 + iVar9;
        memcpy(pvVar1,*(void **)(iVar8 + iVar9),*(size_t *)(iVar10 + 4));
        iVar2 = *(int *)(param_1 + 0x28);
        puVar5 = (undefined4 *)(*(int *)(iVar10 + 4) + (int)pvVar1);
        iVar7 = *(int *)(param_2 + 0x2c);
        iVar4 = iVar2 + iVar9;
        *puVar5 = uVar13;
        puVar5[1] = uVar14;
        puVar5[2] = uVar15;
        puVar5[3] = uVar16;
        puVar5[4] = uVar13;
        puVar5[5] = uVar14;
        puVar5[6] = uVar15;
        puVar5[7] = uVar16;
        uVar12 = *(undefined4 *)(iVar10 + 4);
        uVar6 = *(undefined4 *)(iVar10 + 8);
        *(void **)(iVar2 + iVar9) = pvVar1;
        *(undefined4 *)(iVar4 + 4) = uVar12;
        *(undefined4 *)(iVar4 + 8) = uVar6;
      } while (iVar11 < iVar7);
    }
  }
  *(int *)(param_1 + 0x2c) = iVar7;
  return 0;
}
