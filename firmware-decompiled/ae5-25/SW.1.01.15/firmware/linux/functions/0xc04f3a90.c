// 功能：从对象按文件偏移读取数据：将偏移换算为 chunk 与页内偏移，逐段查 chunk 缓存或临时缓冲读取，缓存命中则直接拷贝；支持跨 chunk 连续读并返回读取字节数。
// 名称：yaffs_file_rd
// 地址：0xc04f3a90
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_file_rd(int param_1,void *param_2,uint param_3,int param_4,size_t param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  bool bVar9;
  int iStack_3c;

  iVar7 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    return 0;
  }
  iStack_3c = 0;
  do {
    uVar1 = *(uint *)(iVar7 + 0xd8);
    uVar3 = uVar1 - 0x20;
    bVar9 = -1 < (int)uVar3;
    if (bVar9) {
      uVar3 = param_4 >> (uVar3 & 0xff);
    }
    uVar1 = param_3 >> (uVar1 & 0xff) | param_4 << (0x20 - uVar1 & 0xff);
    if (bVar9) {
      uVar1 = uVar1 | uVar3;
    }
    if (*(int *)(iVar7 + 0xdc) == 1) {
      uVar3 = *(uint *)(iVar7 + 0xc0);
      uVar6 = *(uint *)(iVar7 + 0xe0) & param_3;
    }
    else {
      uVar1 = __udivsi3();
      uVar3 = *(uint *)(iVar7 + 0xc0);
      uVar6 = param_3 - uVar1 * uVar3;
    }
    if (param_5 + uVar6 < uVar3) {
      sVar8 = 0;
    }
    else {
      sVar8 = param_5 - (uVar3 - uVar6);
      param_5 = uVar3 - uVar6;
    }
    iVar4 = uVar1 + 1;
    piVar2 = (int *)yaffs_find_chunk_cache(param_1);
    if (piVar2 == (int *)0x0) {
      if ((*(size_t *)(iVar7 + 0xc0) != param_5) || (*(int *)(iVar7 + 4) != 0)) {
        if (*(int *)(iVar7 + 0x20) == 0) goto LAB_c04f3b96;
        piVar2 = (int *)yaffs_grab_chunk_cache(*(undefined4 *)(param_1 + 8));
        *piVar2 = param_1;
        piVar2[1] = iVar4;
        piVar2[3] = 0;
        piVar2[5] = 0;
        yaffs_rd_data_obj(param_1,iVar4,piVar2[6]);
        piVar2[4] = 0;
        uVar1 = *(uint *)(iVar7 + 0x20);
        if (uVar1 != 0) goto LAB_c04f3b20;
        goto LAB_c04f3b58;
      }
      yaffs_rd_data_obj(param_1,iVar4,param_2);
    }
    else {
      uVar1 = *(uint *)(iVar7 + 0x20);
      if (uVar1 == 0) {
LAB_c04f3b96:
        iVar5 = yaffs_get_temp_buffer(iVar7);
        yaffs_rd_data_obj(param_1,iVar4,iVar5);
        mmiocpy(param_2,(void *)(iVar5 + uVar6),param_5);
        yaffs_release_temp_buffer(iVar7,iVar5);
      }
      else {
LAB_c04f3b20:
        if (*(uint *)(iVar7 + 0xdb8) < 0x5f5e101) {
          iVar4 = *(uint *)(iVar7 + 0xdb8) + 1;
        }
        else {
          if (1 < uVar1) {
            iVar4 = 0x1c;
            uVar1 = 1;
            do {
              uVar1 = uVar1 + 1;
              iVar5 = *(int *)(iVar7 + 0xdb4) + iVar4;
              iVar4 = iVar4 + 0x1c;
              *(undefined4 *)(iVar5 + 8) = 0;
            } while (uVar1 < *(uint *)(iVar7 + 0x20));
          }
          iVar4 = 1;
        }
        *(int *)(iVar7 + 0xdb8) = iVar4;
        piVar2[2] = iVar4;
LAB_c04f3b58:
        piVar2[5] = 1;
        mmiocpy(param_2,(void *)(piVar2[6] + uVar6),param_5);
        piVar2[5] = 0;
      }
    }
    bVar9 = CARRY4(param_3,param_5);
    param_3 = param_3 + param_5;
    param_4 = param_4 + ((int)param_5 >> 0x1f) + (uint)bVar9;
    iStack_3c = iStack_3c + param_5;
    param_2 = (void *)((int)param_2 + param_5);
    param_5 = sVar8;
    if ((int)sVar8 < 1) {
      return iStack_3c;
    }
  } while( true );
}
