// 功能：实现 dump_chip_info：输出日志或调试信息；调用 memset、builtin_strncpy、sprintf、UNKNOWN_Cv、UNKNOWN_RFTYPE，使用字符串 "8188"，根据条件分支处理。
// 名称：dump_chip_info
// 地址：0x94a3a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_chip_info(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  char local_a8 [4];
  undefined4 uStack_a4;
  char acStack_a0 [20];
  undefined4 local_8c;
  undefined1 local_88;

  memset(&uStack_a4,0,0x7c);
  if (param_1 == 5) {
    builtin_strncpy(acStack_a0 + 0x10,"8188",4);
    local_8c._0_1_ = 'E';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0xc) {
    builtin_strncpy(acStack_a0 + 0x10,"8188",4);
    local_8c._0_1_ = 'F';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x12) {
    builtin_strncpy(acStack_a0 + 0x10,"8188",4);
    local_8c._0_1_ = 'G';
    local_8c._1_1_ = 'T';
    local_8c._2_1_ = 'V';
    local_8c._3_1_ = '_';
    local_88 = 0;
    iVar3 = 0x20;
  }
  else if (param_1 == 6) {
    builtin_strncpy(acStack_a0 + 0x10,"8812",4);
    local_8c._0_1_ = '_';
    local_8c._1_1_ = '\0';
    iVar3 = 0x1d;
  }
  else if (param_1 == 9) {
    builtin_strncpy(acStack_a0 + 0x10,"8192",4);
    local_8c._0_1_ = 'E';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 7) {
    builtin_strncpy(acStack_a0 + 0x10,"8821",4);
    local_8c._0_1_ = '_';
    local_8c._1_1_ = '\0';
    iVar3 = 0x1d;
  }
  else if (param_1 == 8) {
    builtin_strncpy(acStack_a0 + 0x10,"8723",4);
    local_8c._0_1_ = 'B';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0xb) {
    builtin_strncpy(acStack_a0 + 0x10,"8703",4);
    local_8c._0_1_ = 'B';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0xe) {
    builtin_strncpy(acStack_a0 + 0x10,"8723",4);
    local_8c._0_1_ = 'D';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 10) {
    builtin_strncpy(acStack_a0 + 0x10,"8814",4);
    local_8c._0_1_ = 'A';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0xd) {
    builtin_strncpy(acStack_a0 + 0x10,"8822",4);
    local_8c._0_1_ = 'B';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0xf) {
    builtin_strncpy(acStack_a0 + 0x10,"8821",4);
    local_8c._0_1_ = 'C';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x10) {
    builtin_strncpy(acStack_a0 + 0x10,"8710",4);
    local_8c._0_1_ = 'B';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x11) {
    builtin_strncpy(acStack_a0 + 0x10,"8192",4);
    local_8c._0_1_ = 'F';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x13) {
    builtin_strncpy(acStack_a0 + 0x10,"8822",4);
    local_8c._0_1_ = 'C';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x14) {
    builtin_strncpy(acStack_a0 + 0x10,"8814",4);
    local_8c._0_1_ = 'B';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else if (param_1 == 0x15) {
    builtin_strncpy(acStack_a0 + 0x10,"8723",4);
    local_8c._0_1_ = 'F';
    local_8c._1_1_ = '_';
    local_8c._2_1_ = '\0';
    iVar3 = 0x1e;
  }
  else {
    builtin_strncpy(acStack_a0 + 0x10,"UNKN",4);
    local_8c._0_1_ = 'O';
    local_8c._1_1_ = 'W';
    local_8c._2_1_ = 'N';
    local_8c._3_1_ = '_';
    local_88 = 0;
    iVar3 = 0x20;
  }
  builtin_strncpy(acStack_a0,"sion Info: CHIP_",0x10);
  uStack_a4._0_1_ = ' ';
  uStack_a4._1_1_ = 'V';
  uStack_a4._2_1_ = 'e';
  uStack_a4._3_1_ = 'r';
  builtin_strncpy(local_a8,"Chip",4);
  puVar2 = &_LC2;
  if (param_2 != 1) {
    puVar2 = &_LC18;
  }
  iVar1 = sprintf(local_a8 + iVar3,"%s",puVar2);
  iVar3 = iVar3 + iVar1;
  if (param_4 == 0) {
    (local_a8 + iVar3)[0] = 'T';
    (local_a8 + iVar3)[1] = '\0';
    iVar3 = iVar3 + 1;
  }
  else if (param_4 == 1) {
    (local_a8 + iVar3)[0] = 'U';
    (local_a8 + iVar3)[1] = '\0';
    iVar3 = iVar3 + 1;
  }
  else if (param_4 == 2) {
    (local_a8 + iVar3)[0] = 'S';
    (local_a8 + iVar3)[1] = '\0';
    iVar3 = iVar3 + 1;
  }
  if (param_3 == 0) {
    (local_a8 + iVar3)[0] = '1';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 1) {
    (local_a8 + iVar3)[0] = '2';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 2) {
    (local_a8 + iVar3)[0] = '3';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 3) {
    (local_a8 + iVar3)[0] = '4';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 4) {
    (local_a8 + iVar3)[0] = '5';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 5) {
    (local_a8 + iVar3)[0] = '6';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 8) {
    (local_a8 + iVar3)[0] = '9';
    (local_a8 + iVar3)[1] = '_';
    local_a8[iVar3 + 2] = '\0';
    iVar3 = iVar3 + 2;
  }
  else if (param_3 == 9) {
    builtin_strncpy(local_a8 + iVar3,"10_",4);
    iVar3 = iVar3 + 3;
  }
  else if (param_3 == 10) {
    builtin_strncpy(local_a8 + iVar3,"11_",4);
    iVar3 = iVar3 + 3;
  }
  else {
    iVar1 = sprintf(local_a8 + iVar3,"UNKNOWN_Cv(%d)_",param_3);
    iVar3 = iVar3 + iVar1;
  }
  if (param_5 == 0) {
    builtin_strncpy(local_a8 + iVar3,"1T1R_",6);
    iVar1 = iVar3 + 5;
  }
  else if (param_5 == 1) {
    builtin_strncpy(local_a8 + iVar3,"1T2R_",6);
    iVar1 = iVar3 + 5;
  }
  else if (param_5 == 2) {
    builtin_strncpy(local_a8 + iVar3,"2T2R_",6);
    iVar1 = iVar3 + 5;
  }
  else if (param_5 == 5) {
    builtin_strncpy(local_a8 + iVar3,"3T3R_",6);
    iVar1 = iVar3 + 5;
  }
  else if (param_5 == 6) {
    builtin_strncpy(local_a8 + iVar3,"3T4R_",6);
    iVar1 = iVar3 + 5;
  }
  else if (param_5 == 7) {
    builtin_strncpy(local_a8 + iVar3,"4T4R_",6);
    iVar1 = iVar3 + 5;
  }
  else {
    iVar1 = sprintf(local_a8 + iVar3,"UNKNOWN_RFTYPE(%d)_",param_5);
    iVar1 = iVar1 + iVar3;
  }
  sprintf(local_a8 + iVar1,"RomVer(%d)\n",(uint)param_6);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s",&_LC2,&_LC2,local_a8);
  }
  return;
}
