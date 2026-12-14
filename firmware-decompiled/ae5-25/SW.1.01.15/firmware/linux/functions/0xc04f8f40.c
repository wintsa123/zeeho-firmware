// 功能：处理文件写入空洞：当写入偏移超过文件当前大小时，申请清零的临时缓冲并以 yaffs_do_file_wr 分块写入零数据填满空洞，失败则用 yaffs_resize_file_down 回滚并更新对象头，返回 1。
// 名称：yaffs2_handle_hole
// 地址：0xc04f8f40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs2_handle_hole(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 1)) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 8);
  if (*(int *)(iVar10 + 0x34) != 0) {
    uVar8 = *(uint *)(param_1 + 0x68);
    iVar9 = *(int *)(param_1 + 0x6c);
    if ((int)((iVar9 - param_4) - (uint)(uVar8 < param_3)) < 0 !=
        (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)(uVar8 < param_3)))) {
      uVar6 = param_3 - uVar8;
      iVar7 = (param_4 - iVar9) - (uint)(param_3 < uVar8);
      if (((iVar7 < (int)(uint)(uVar6 < (uint)(*(int *)(iVar10 + 0xc0) << 2))) &&
          (iVar1 = yaffs_check_alloc_available(iVar10,5), iVar1 != 0)) &&
         (iVar1 = yaffs_get_temp_buffer(iVar10), iVar1 != 0)) {
        if (*(int *)(iVar10 + 0xc0) != 0) {
          __memzero();
        }
        if (iVar7 < (int)(uint)(uVar6 == 0)) {
          yaffs_release_temp_buffer(iVar10,iVar1);
        }
        else {
          iVar4 = iVar9;
          uVar5 = uVar8;
          do {
            uVar2 = *(uint *)(iVar10 + 0xc0);
            if ((int)uVar6 <= (int)*(uint *)(iVar10 + 0xc0)) {
              uVar2 = uVar6;
            }
            uVar3 = yaffs_do_file_wr(param_1,iVar1,uVar5,iVar4,uVar2,0);
            if (uVar2 != uVar3) {
              yaffs_release_temp_buffer(iVar10,iVar1);
              yaffs_resize_file_down(param_1,extraout_r1,uVar8,iVar9);
              goto LAB_c04f8f8a;
            }
            bVar11 = CARRY4(uVar5,uVar2);
            uVar5 = uVar5 + uVar2;
            iVar4 = ((int)uVar2 >> 0x1f) + iVar4 + (uint)bVar11;
            bVar11 = uVar6 < uVar2;
            uVar6 = uVar6 - uVar2;
            iVar7 = (iVar7 - ((int)uVar2 >> 0x1f)) - (uint)bVar11;
          } while ((int)(uint)(uVar6 == 0) <= iVar7);
          yaffs_release_temp_buffer(iVar10,iVar1);
        }
      }
      else {
LAB_c04f8f8a:
        if ((*(int *)(param_1 + 0x1c) != 0) && (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U))
        {
          yaffs_update_oh(param_1,0,0,1,0,0);
          return 1;
        }
      }
    }
  }
  return 1;
}
