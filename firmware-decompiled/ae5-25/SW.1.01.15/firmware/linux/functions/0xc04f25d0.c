// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_xattrib），调用 yaffs_get_temp_buffer、yaffs_rd_chunk_tags_nand、nval_hasvalues。
// 名称：yaffs_get_xattrib
// 地址：0xc04f25d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_get_xattrib(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_70 [76];

  if (*(int *)(param_1 + 0x28) < 1) {
    uVar4 = 0xffffffc3;
  }
  else if ((*(byte *)(param_1 + 1) & 0x30) == 0x10) {
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffc3;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(iVar5 + 0xc0);
    iVar2 = yaffs_get_temp_buffer(iVar5);
    if (iVar2 != 0) {
      iVar3 = yaffs_rd_chunk_tags_nand(iVar5,*(undefined4 *)(param_1 + 0x28),iVar2,auStack_70);
      if (iVar3 == 1) {
        iVar6 = iVar6 + -0x200;
        iVar3 = iVar2 + 0x200;
        if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1b)) {
          bVar1 = nval_hasvalues(iVar5,iVar3,iVar6);
          *(byte *)(param_1 + 1) = (bVar1 & 1) << 5 | 0x10 | *(byte *)(param_1 + 1) & 0xcf;
        }
        if (param_2 == 0) {
          uVar4 = nval_list(iVar5,iVar3,iVar6,param_3,param_4);
        }
        else {
          uVar4 = nval_get(iVar5,iVar3,iVar6,param_2,param_3,param_4);
        }
      }
      else {
        uVar4 = 0xfffffffe;
      }
      yaffs_release_temp_buffer(iVar5,iVar2);
      return uVar4;
    }
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}
