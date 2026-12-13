// 功能：功能未能确认；YAFFS的变更路径（yaffs_change_obj_name），调用 software_udf、yaffs_find_by_name、yaffs_set_obj_name。
// 名称：yaffs_change_obj_name
// 地址：0xc04f28cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_change_obj_name(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(param_2 + 100) != 3) {
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075bde4);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f29ae);
    (*pcVar1)();
  }
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0xdc0);
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0xdbc);
  iVar3 = yaffs_find_by_name(param_2,param_3);
  bVar2 = iVar5 == param_2;
  if ((iVar6 == param_2 || bVar2) || param_4 != 0) {
    if (*(int *)(param_2 + 100) != 3) {
      return 0;
    }
    yaffs_set_obj_name(param_1,param_3);
    *param_1 = *param_1 | 0x40;
    yaffs_add_obj_to_dir(param_2,param_1);
    if (iVar6 == param_2) {
      *param_1 = *param_1 | 4;
    }
  }
  else {
    if ((iVar3 != 0 && param_5 < 1) || (*(int *)(param_2 + 100) != 3)) {
      return 0;
    }
    yaffs_set_obj_name(param_1,param_3);
    *param_1 = *param_1 | 0x40;
    yaffs_add_obj_to_dir(param_2,param_1);
  }
  uVar4 = yaffs_update_oh(param_1,param_3,0,bVar2,param_5,0);
  return ~uVar4 >> 0x1f;
}
