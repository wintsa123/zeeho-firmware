// 功能：向 bio 追加一段页数据：克隆 bio 被判定为冲突并告警；若与最后一个 bvec 同页且连续则合并长度，否则在向量未满时新增 bvec，成功后累加 bi_size 并返回加入字节数。
// 名称：bio_add_page
// 地址：0xc0516db4
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_add_page(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x1d) < 0) {
    if (DAT_c08347ad == '\0') {
      DAT_c08347ad = 1;
      warn_slowpath_null("block/bio.c",0x337,1,&DAT_c08347ab,param_4);
      return 0;
    }
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 + 0x50);
    if ((uVar2 == 0) ||
       (iVar3 = uVar2 * 0xc + -0xc, iVar4 = *(int *)(param_1 + 0x58) + iVar3,
       *(int *)(*(int *)(param_1 + 0x58) + iVar3) != param_2)) {
      uVar1 = *(ushort *)(param_1 + 0x52);
    }
    else {
      if (*(int *)(iVar4 + 8) + *(int *)(iVar4 + 4) == param_4) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + param_3;
        goto LAB_c0516de6;
      }
      uVar1 = *(ushort *)(param_1 + 0x52);
    }
    if (uVar2 < uVar1) {
      iVar3 = *(int *)(param_1 + 0x58) + uVar2 * 0xc;
      *(int *)(*(int *)(param_1 + 0x58) + uVar2 * 0xc) = param_2;
      *(int *)(iVar3 + 4) = param_3;
      *(int *)(iVar3 + 8) = param_4;
      *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 1;
LAB_c0516de6:
      *(int *)(param_1 + 0x20) = param_3 + *(int *)(param_1 + 0x20);
      return param_3;
    }
  }
  return 0;
}
