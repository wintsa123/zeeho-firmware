// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_pix_fmt_count_planes、av_log、abort、av_asprintf，使用字符串 "Mapping with out of range input and/or plane …"，并访问全局量 DAT_0007e490，根据条件分支处理。
// 名称：FUN_000255fe
// 地址：0x255fe
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000255fe(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_64 [3];
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined1 *puStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar7 = *(int *)(param_1 + 0x2c);
  uVar8 = *(uint *)(iVar7 + 8);
  iVar9 = *(int *)(iVar7 + 0xc);
  iVar3 = av_pix_fmt_desc_get(*(undefined4 *)(iVar7 + 0x10));
  *(int *)(iVar7 + 0x5c) = iVar3;
  if (((int)((uint)*(byte *)(iVar3 + 7) << 0x1b) < 0) && (1 < *(byte *)(iVar3 + 4))) {
    iVar3 = av_pix_fmt_count_planes(*(undefined4 *)(iVar7 + 0x10));
    *(int *)(iVar7 + 0x18) = iVar3;
    iVar4 = iVar7 + iVar3 * 8;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      uVar10 = uVar8 >> 4;
      uVar1 = uVar8 & 0xc;
      uVar6 = uVar8 & 0xf;
      uVar2 = uVar10 & 0xf;
      uVar8 = uVar8 >> 8 | iVar9 << 0x18;
      *(uint *)(iVar4 + 0x38) = uVar2;
      iVar9 = iVar9 >> 8;
      *(uint *)(iVar4 + 0x34) = uVar6;
      if ((uVar1 != 0) || (iVar4 = iVar4 + -8, (uVar10 & 0xc) != 0)) {
        av_log(param_1,0x10,"Mapping with out of range input and/or plane number.\n");
        return -0x16;
      }
      iVar5 = uVar2 + 1;
      if (*(int *)(iVar7 + 0x14) < iVar5) {
        *(int *)(iVar7 + 0x14) = iVar5;
      }
      else {
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14);
      }
    }
    if ((*(int *)(iVar7 + 0x14) == 0) || (4 < *(int *)(iVar7 + 0x14))) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","s->nb_inputs && s->nb_inputs <= 4",
             "libavfilter/vf_mergeplanes.c",0x60);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (iVar9 = 0; iVar9 < *(int *)(iVar7 + 0x14); iVar9 = iVar9 + 1) {
      uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_64[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_64[0] = 0;
      local_64[1] = 0;
      local_34 = 0;
      local_54 = 0;
      local_4c = 0;
      local_44 = 0;
      local_3c = 0;
      uStack_30 = 0;
      uStack_48 = uStack_50;
      puStack_40 = (undefined1 *)uStack_50;
      uStack_38 = uStack_50;
      uStack_2c = uStack_50;
      local_64[0] = av_asprintf(&DAT_0007e490,iVar9);
      if (local_64[0] == 0) {
        return -0xc;
      }
      puStack_40 = &LAB_0006850c_1;
      iVar3 = FUN_000387a8(iVar9,param_1 + 0x18,0xc,param_1 + 0xc,param_1 + 0x10,local_64);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
      if (iVar3 < 0) {
        av_freep(local_64);
        return iVar3;
      }
    }
    iVar9 = 0;
  }
  else {
    iVar9 = -0x16;
    av_log(param_1,0x10,"Only planar formats with more than one component are supported.\n");
  }
  return iVar9;
}
