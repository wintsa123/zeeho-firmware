// 功能：功能未能确认；可见对 yaffs_check_gc、yaffs_find_chunk_in_file 的调用。
// 名称：yaffs_wr_data_obj
// 地址：0xc04f3904
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_wr_data_obj(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_b8 [28];
  int iStack_9c;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_54;

  iVar5 = *(int *)(param_1 + 8);
  yaffs_check_gc(iVar5,0);
  iVar2 = yaffs_find_chunk_in_file(param_1,param_2,auStack_b8);
  if (iVar2 < 1) {
    iVar3 = yaffs_put_chunk_in_file(param_1,param_2,0);
    if (iVar3 == 0) {
      return 0;
    }
    __memzero(auStack_70,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = 1;
  }
  else {
    __memzero(auStack_70,0x48);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    iStack_54 = iStack_9c + 1;
  }
  iStack_68 = param_2;
  iStack_64 = param_4;
  if ((param_4 < 1) || (*(int *)(iVar5 + 0xc0) < param_4)) {
    if (DAT_c081a3c0 << 1 < 0) {
      printk(&DAT_c075c168,param_4);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f39f0);
    (*pcVar1)();
  }
  if ((0 < param_2) &&
     (uVar4 = *(int *)(iVar5 + 0xc0) * (param_2 + -1) + param_4,
     *(int *)(param_1 + 0x74) < (int)(uint)(*(uint *)(param_1 + 0x70) < uVar4))) {
    *(uint *)(param_1 + 0x70) = uVar4;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  iVar3 = yaffs_write_new_chunk(iVar5,param_3,auStack_70,param_5);
  if (iVar3 < 1) {
    return iVar3;
  }
  yaffs_put_chunk_in_file(param_1,param_2,iVar3,0);
  if (0 < iVar2) {
    yaffs_chunk_del_part_0(iVar5,iVar2,1,0xc20);
  }
  yaffs_verify_file_sane(param_1);
  return iVar3;
}
