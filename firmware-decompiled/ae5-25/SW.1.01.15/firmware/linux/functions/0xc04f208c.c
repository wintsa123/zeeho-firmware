// 功能：把 chunk 记录进文件映射：type 1 通过 yaffs_add_find_tnode_0 建立 tnode 映射并替换/删除旧 chunk，其他对象类型直接删除旧 chunk；同时维护文件的 chunk 计数。
// 名称：yaffs_put_chunk_in_file
// 地址：0xc04f208c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_put_chunk_in_file(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_b0 [28];
  int iStack_94;
  undefined1 auStack_68 [28];
  uint uStack_4c;

  uVar4 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 100) != 1) {
    if (param_4 == 0) {
      if (DAT_c081a3c0 << 1 < 0) {
        printk(&DAT_c075bb5c);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04f2198);
      (*pcVar1)();
    }
    if (param_3 < 1) {
      return 1;
    }
    yaffs_chunk_del_part_0(uVar4,param_3,1,0x479);
    return 1;
  }
  iVar2 = yaffs_add_find_tnode_0(uVar4,param_1 + 0x68,param_2,0);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  iVar3 = yaffs_get_group_base(uVar4,iVar2,param_2);
  if (param_4 == 0 || iVar3 < 1) {
LAB_c04f2126:
    if (iVar3 == 0) {
LAB_c04f212a:
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
LAB_c04f20dc:
    yaffs_load_tnode_0(uVar4,iVar2,param_2,param_3);
  }
  else {
    if (0 < param_4) {
      yaffs_rd_chunk_tags_nand(uVar4,param_3,0,auStack_68);
      iVar3 = yaffs_find_chunk_in_file(param_1,param_2,auStack_b0);
      if (iVar3 < 1) {
        if (-1 < DAT_c081a3c0 << 1) goto LAB_c04f2126;
        printk(&DAT_c075bba0);
        if (iVar3 != 0) goto LAB_c04f20dc;
        goto LAB_c04f212a;
      }
      if ((iStack_94 + 1U & 3) == uStack_4c) {
        yaffs_chunk_del_part_0(uVar4,iVar3,1,0x4cb);
        goto LAB_c04f20dc;
      }
    }
    if (0 < param_3) {
      yaffs_chunk_del_part_0(uVar4,param_3,1,0x4d2);
      return 1;
    }
  }
  return 1;
}
