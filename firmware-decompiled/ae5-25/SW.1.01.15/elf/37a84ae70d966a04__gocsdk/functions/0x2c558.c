// 功能：发送 media_info_callback。
// 名称：send_media_info_callback
// 地址：0x2c558
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_media_info_callback
               (undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,ushort param_8,ushort param_9,void *param_10,
               ushort param_11,void *param_12,ushort param_13,void *param_14,ushort param_15,
               void *param_16,ushort param_17,void *param_18)

{
  int iVar1;
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  size_t __n_02;
  size_t __n_03;
  byte *pbVar2;
  char *param0;
  char local_a48 [12];
  char local_a3c [12];
  char local_a30 [12];
  char local_a24 [12];
  char local_a18 [12];
  char local_a0c [12];
  char local_a00 [12];
  char local_9f4 [12];
  char local_9e8 [12];
  char local_9dc [12];
  char local_9d0 [12];
  undefined4 local_9c4;
  undefined4 local_9c0;
  undefined4 local_9bc;
  undefined1 local_9b8;
  undefined1 auStack_9b4 [64];
  undefined1 auStack_974 [64];
  undefined1 auStack_934 [64];
  undefined1 auStack_8f4 [64];
  undefined1 auStack_8b4 [64];
  char acStack_874 [68];
  undefined1 auStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  __n_00 = (size_t)param_11;
  __n = (size_t)param_9;
  __n_01 = (size_t)param_13;
  __n_02 = (size_t)param_15;
  __n_03 = (size_t)param_17;
  iVar1 = FUN_0001e62c();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = FUN_0001e62c();
  }
  else {
    __android_log_print(4,"goc_app","%s","send_media_info_callback");
    iVar1 = FUN_0001e62c();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app",
                        "_TitleLength:%04X\t_NameLength:%04X\t_GenreLength:%04X\t_ArtistLength:%04X\t_AlbumLength:%04X"
                        ,__n,__n_00,__n_01,__n_02,__n_03);
  }
  memset(auStack_830,0,0x802);
  memcpy(auStack_830,
         "FM[addr][UidCounter][mediaUid][MediaType][TotalTracks][PlayingTime][CurrentTrack][charset][title_length][Title][name_length][Name][genre_length][Genre][artist_length][Artist][album_length][Album]"
         ,0xc4);
  local_9c0 = 0;
  local_9bc = 0;
  local_9b8 = 0;
  local_9c4 = 0;
  addr_to_str(&local_9c4,param_1);
  FUN_00023adc(auStack_830,&DAT_0008b2c4,&local_9c4);
  local_a48[4] = '\0';
  local_a48[5] = '\0';
  local_a48[6] = '\0';
  local_a48[7] = '\0';
  local_a48[8] = 0;
  local_a48[0] = '\0';
  local_a48[1] = '\0';
  local_a48[2] = '\0';
  local_a48[3] = '\0';
  sprintf(local_a48,"%04X",param_2);
  FUN_00023adc(auStack_830,"UidCounter",local_a48);
  local_a3c[4] = '\0';
  local_a3c[5] = '\0';
  local_a3c[6] = '\0';
  local_a3c[7] = '\0';
  local_a3c[8] = 0;
  local_a3c[0] = '\0';
  local_a3c[1] = '\0';
  local_a3c[2] = '\0';
  local_a3c[3] = '\0';
  sprintf(local_a3c,"%02X",param_3);
  pbVar2 = (byte *)(param_4 + -1);
  FUN_00023adc(auStack_830,"MediaType",local_a3c);
  memset(acStack_874,0,0x41);
  param0 = acStack_874;
  do {
    pbVar2 = pbVar2 + 1;
    sprintf(param0,"%02X",(uint)*pbVar2);
    param0 = param0 + 2;
  } while (pbVar2 != (byte *)(param_4 + 7));
  FUN_00023adc(auStack_830,"mediaUid",acStack_874);
  local_a30[4] = '\0';
  local_a30[5] = '\0';
  local_a30[6] = '\0';
  local_a30[7] = '\0';
  local_a30[8] = 0;
  local_a30[0] = '\0';
  local_a30[1] = '\0';
  local_a30[2] = '\0';
  local_a30[3] = '\0';
  sprintf(local_a30,"%08X",param_5);
  FUN_00023adc(auStack_830,"TotalTracks",local_a30);
  local_a24[4] = '\0';
  local_a24[5] = '\0';
  local_a24[6] = '\0';
  local_a24[7] = '\0';
  local_a24[8] = 0;
  local_a24[0] = '\0';
  local_a24[1] = '\0';
  local_a24[2] = '\0';
  local_a24[3] = '\0';
  sprintf(local_a24,"%08X",param_6);
  FUN_00023adc(auStack_830,"PlayingTime",local_a24);
  local_a18[4] = '\0';
  local_a18[5] = '\0';
  local_a18[6] = '\0';
  local_a18[7] = '\0';
  local_a18[8] = 0;
  local_a18[0] = '\0';
  local_a18[1] = '\0';
  local_a18[2] = '\0';
  local_a18[3] = '\0';
  sprintf(local_a18,"%08X",param_7);
  FUN_00023adc(auStack_830,"CurrentTrack",local_a18);
  local_a0c[4] = '\0';
  local_a0c[5] = '\0';
  local_a0c[6] = '\0';
  local_a0c[7] = '\0';
  local_a0c[8] = 0;
  local_a0c[0] = '\0';
  local_a0c[1] = '\0';
  local_a0c[2] = '\0';
  local_a0c[3] = '\0';
  sprintf(local_a0c,"%04X",(uint)param_8);
  FUN_00023adc(auStack_830,"charset",local_a0c);
  local_a00[4] = '\0';
  local_a00[5] = '\0';
  local_a00[6] = '\0';
  local_a00[7] = '\0';
  local_9f4[4] = '\0';
  local_9f4[5] = '\0';
  local_9f4[6] = '\0';
  local_9f4[7] = '\0';
  local_9e8[4] = '\0';
  local_9e8[5] = '\0';
  local_9e8[6] = '\0';
  local_9e8[7] = '\0';
  local_9dc[4] = '\0';
  local_9dc[5] = '\0';
  local_9dc[6] = '\0';
  local_9dc[7] = '\0';
  local_9d0[4] = '\0';
  local_9d0[5] = '\0';
  local_9d0[6] = '\0';
  local_9d0[7] = '\0';
  local_a00[8] = 0;
  local_9f4[8] = 0;
  local_9e8[8] = 0;
  local_9dc[8] = 0;
  local_9d0[8] = 0;
  local_a00[0] = '\0';
  local_a00[1] = '\0';
  local_a00[2] = '\0';
  local_a00[3] = '\0';
  local_9f4[0] = '\0';
  local_9f4[1] = '\0';
  local_9f4[2] = '\0';
  local_9f4[3] = '\0';
  local_9e8[0] = '\0';
  local_9e8[1] = '\0';
  local_9e8[2] = '\0';
  local_9e8[3] = '\0';
  local_9dc[0] = '\0';
  local_9dc[1] = '\0';
  local_9dc[2] = '\0';
  local_9dc[3] = '\0';
  local_9d0[0] = '\0';
  local_9d0[1] = '\0';
  local_9d0[2] = '\0';
  local_9d0[3] = '\0';
  sprintf(local_9d0,"%04X",__n_03);
  sprintf(local_a00,"%04X",__n);
  sprintf(local_9e8,"%04X",__n_01);
  sprintf(local_9dc,"%04X",__n_02);
  sprintf(local_9f4,"%04X",__n_00);
  FUN_00023adc(auStack_830,"album_length",local_9d0);
  FUN_00023adc(auStack_830,"title_length",local_a00);
  FUN_00023adc(auStack_830,"genre_length",local_9e8);
  FUN_00023adc(auStack_830,"artist_length",local_9dc);
  FUN_00023adc(auStack_830,"name_length",local_9f4);
  memset(auStack_9b4,0,0x40);
  if (param_12 != (void *)0x0) {
    if (0x3e < __n_00) {
      __n_00 = 0x3f;
    }
    memcpy(auStack_9b4,param_12,__n_00);
  }
  FUN_00023adc(auStack_830,&DAT_0008bfe0,auStack_9b4);
  memset(auStack_974,0,0x40);
  if (param_10 != (void *)0x0) {
    if (0x3e < __n) {
      __n = 0x3f;
    }
    memcpy(auStack_974,param_10,__n);
  }
  FUN_00023adc(auStack_830,"Title",auStack_974);
  memset(auStack_934,0,0x40);
  if (param_14 != (void *)0x0) {
    if (0x3e < __n_01) {
      __n_01 = 0x3f;
    }
    memcpy(auStack_934,param_14,__n_01);
  }
  FUN_00023adc(auStack_830,"Genre",auStack_934);
  memset(auStack_8f4,0,0x40);
  if (param_16 != (void *)0x0) {
    if (0x3e < __n_02) {
      __n_02 = 0x3f;
    }
    memcpy(auStack_8f4,param_16,__n_02);
  }
  FUN_00023adc(auStack_830,"Artist",auStack_8f4);
  memset(auStack_8b4,0,0x40);
  if (param_18 != (void *)0x0) {
    if (0x3e < __n_03) {
      __n_03 = 0x3f;
    }
    memcpy(auStack_8b4,param_18,__n_03);
  }
  FUN_00023adc(auStack_830,"Album",auStack_8b4);
  FUN_00021644(auStack_830);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
