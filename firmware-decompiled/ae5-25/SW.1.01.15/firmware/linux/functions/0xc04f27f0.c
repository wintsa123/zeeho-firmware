// 功能：功能未能确认；YAFFS的查找路径（yaffs_find_by_name），调用 yaffs_calc_name_sum_part_0、yaffs_check_obj_details_loaded、software_udf。
// 名称：yaffs_find_by_name
// 地址：0xc04f27f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * yaffs_find_by_name(int param_1,char *param_2)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char acStack_120 [256];

  if (param_2 == (char *)0x0) {
    return (int *)0x0;
  }
  if (param_1 == 0) {
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075bd6c);
    }
  }
  else {
    if (*(int *)(param_1 + 100) == 3) {
      uVar3 = yaffs_calc_name_sum_part_0(param_2);
      piVar1 = (int *)(param_1 + 0x68);
      piVar5 = (int *)*piVar1;
joined_r0xc04f2818:
      if (piVar5 == piVar1) {
        return (int *)0x0;
      }
      do {
        piVar6 = piVar5 + -8;
        if (piVar5[-1] != param_1) goto LAB_c04f28aa;
        yaffs_check_obj_details_loaded(piVar6);
        if (piVar5[4] == 2) {
          iVar4 = strcmp(param_2,"lost+found");
          if (iVar4 == 0) {
            return piVar6;
          }
        }
        else if ((*(ushort *)(piVar5 + -7) == uVar3) || (piVar5[2] < 1)) goto LAB_c04f2864;
        piVar5 = (int *)*piVar5;
        if (piVar5 == piVar1) {
          return (int *)0x0;
        }
      } while( true );
    }
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075bdac);
    }
  }
LAB_c04f28aa:
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(2,0xc04f28aa);
  (*pcVar2)();
LAB_c04f2864:
  yaffs_get_obj_name(piVar6,acStack_120,0x100);
  iVar4 = strncmp(param_2,acStack_120,0xff);
  if (iVar4 == 0) {
    return piVar6;
  }
  piVar5 = (int *)*piVar5;
  goto joined_r0xc04f2818;
}
