// 功能：生成 CD-ROM 信息表：加锁遍历设备，用 scnprintf 输出驱动名、速度、槽位及各能力标志，供 sysctl/proc 读取。
// 名称：cdrom_sysctl_info
// 地址：0xc05b6f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cdrom_sysctl_info(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int aiStack_2c [2];

  if ((*param_4 == 0) || (param_2 == 0 && (param_5[1] != 0 || *param_5 != 0))) {
    *param_4 = 0;
    return;
  }
  mutex_lock(&DAT_c0824e4c);
  DAT_c0849c94 = 'C';
  DAT_c0849c94_1._0_1_ = 'D';
  DAT_c0849c94_1._1_1_ = '-';
  DAT_c0849c94_1._2_1_ = 'R';
  DAT_c0849c98 = 'O';
  DAT_c0849c98_1._0_1_ = 'M';
  DAT_c0849c98_1._1_1_ = ' ';
  DAT_c0849c98_1._2_1_ = 'i';
  DAT_c0849c9c = 'n';
  DAT_c0849c9c_1._0_1_ = 'f';
  DAT_c0849c9c_1._1_1_ = 'o';
  DAT_c0849c9c_1._2_1_ = 'r';
  DAT_c0849ca0 = 'm';
  DAT_c0849ca0_1._0_1_ = 'a';
  DAT_c0849ca0_1._1_1_ = 't';
  DAT_c0849ca0_1._2_1_ = 'i';
  DAT_c0849ca4 = 'o';
  DAT_c0849ca4_1._0_1_ = 'n';
  DAT_c0849ca4_1._1_1_ = ',';
  DAT_c0849ca4_1._2_1_ = ' ';
  DAT_c0849ca8 = 'I';
  DAT_c0849ca8_1._0_1_ = 'd';
  DAT_c0849ca8_1._1_1_ = ':';
  DAT_c0849ca8_1._2_1_ = ' ';
  DAT_c0849cac = 'c';
  DAT_c0849cac_1._0_1_ = 'd';
  DAT_c0849cac_1._1_1_ = 'r';
  DAT_c0849cac_1._2_1_ = 'o';
  DAT_c0849cb0 = 'm';
  DAT_c0849cb0_1._0_1_ = '.';
  DAT_c0849cb0_1._1_1_ = 'c';
  DAT_c0849cb0_1._2_1_ = ' ';
  DAT_c0849cb4 = '3';
  DAT_c0849cb4_1._0_1_ = '.';
  DAT_c0849cb4_1._1_1_ = '2';
  DAT_c0849cb4_1._2_1_ = '0';
  DAT_c0849cb8 = ' ';
  DAT_c0849cb8_1._0_1_ = '2';
  DAT_c0849cb8_1._1_1_ = '0';
  DAT_c0849cb8_1._2_1_ = '0';
  DAT_c0849cbc = '3';
  DAT_c0849cbc_1._0_1_ = '/';
  DAT_c0849cbc_1._1_1_ = '1';
  DAT_c0849cbc_1._2_1_ = '2';
  DAT_c0849cc0 = '/';
  DAT_c0849cc0_1._0_1_ = '1';
  DAT_c0849cc0_1._1_1_ = '7';
  DAT_c0849cc0_1._2_1_ = '\n';
  DAT_c0849cc4 = 0;
  aiStack_2c[0] = 0x30;
  iVar1 = cdrom_print_info_constprop_0("\ndrive name:\t",0,aiStack_2c,0);
  if (((((iVar1 != 0) ||
        ((((iVar1 = cdrom_print_info_constprop_0("\ndrive speed:\t",0,aiStack_2c,1), iVar1 != 0 ||
           (iVar1 = cdrom_print_info_constprop_0("\ndrive # of slots:",0,aiStack_2c,2), iVar1 != 0))
          || (iVar1 = cdrom_print_info_constprop_0("\nCan close tray:\t",1,aiStack_2c,3), iVar1 != 0
             )) || ((iVar1 = cdrom_print_info_constprop_0("\nCan open tray:\t",2,aiStack_2c,3),
                    iVar1 != 0 ||
                    (iVar1 = cdrom_print_info_constprop_0("\nCan lock tray:\t",4,aiStack_2c,3),
                    iVar1 != 0)))))) ||
       ((iVar1 = cdrom_print_info_constprop_0("\nCan change speed:",8,aiStack_2c,3), iVar1 != 0 ||
        ((((iVar1 = cdrom_print_info_constprop_0("\nCan select disk:",0x10,aiStack_2c,3), iVar1 != 0
           || (iVar1 = cdrom_print_info_constprop_0("\nCan read multisession:",0x20,aiStack_2c,3),
              iVar1 != 0)) ||
          ((iVar1 = cdrom_print_info_constprop_0("\nCan read MCN:\t",0x40,aiStack_2c,3), iVar1 != 0
           || (((iVar1 = cdrom_print_info_constprop_0("\nReports media changed:",0x80,aiStack_2c,3),
                iVar1 != 0 ||
                (iVar1 = cdrom_print_info_constprop_0("\nCan play audio:\t",0x100,aiStack_2c,3),
                iVar1 != 0)) ||
               (iVar1 = cdrom_print_info_constprop_0("\nCan write CD-R:\t",0x2000,aiStack_2c,3),
               iVar1 != 0)))))) ||
         ((iVar1 = cdrom_print_info_constprop_0("\nCan write CD-RW:",0x4000,aiStack_2c,3),
          iVar1 != 0 ||
          (iVar1 = cdrom_print_info_constprop_0("\nCan read DVD:\t",0x8000,aiStack_2c,3), iVar1 != 0
          )))))))) ||
      (iVar1 = cdrom_print_info_constprop_0("\nCan write DVD-R:",0x10000,aiStack_2c,3), iVar1 != 0))
     || (((iVar1 = cdrom_print_info_constprop_0("\nCan write DVD-RAM:",0x20000,aiStack_2c,3),
          iVar1 != 0 ||
          (iVar1 = cdrom_print_info_constprop_0("\nCan read MRW:\t",0x80000,aiStack_2c,3),
          iVar1 != 0)) ||
         ((iVar1 = cdrom_print_info_constprop_0("\nCan write MRW:\t",0x100000,aiStack_2c,3),
          iVar1 != 0 ||
          ((iVar1 = cdrom_print_info_constprop_0("\nCan write RAM:\t",0x200000,aiStack_2c,3),
           iVar1 != 0 ||
           (iVar1 = scnprintf(&DAT_c0849c94 + aiStack_2c[0],1000 - aiStack_2c[0],"\n\n"), iVar1 == 0
           )))))))) {
    printk(&DAT_c07705e8);
  }
  mutex_unlock(&DAT_c0824e4c);
  proc_dostring(param_1,param_2,param_3,param_4,param_5);
  return;
}
