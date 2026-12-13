// 功能：查找 auth_database_local。
// 名称：find_auth_database_local
// 地址：0x1efcc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 find_auth_database_local(void)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined2 local_184;
  undefined4 local_180 [4];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined2 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined2 local_11c;
  char acStack_118 [252];
  undefined4 local_1c;

  local_1c = 0xfffafbfc;
  memset(acStack_118,0,0xfa);
  param2 = (char *)driver_get_goc_dir();
  sprintf(acStack_118,"%s/.goc_database",param2);
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] step 1%s","\n");
  }
  iVar1 = access(acStack_118,0);
  if (iVar1 == 0) {
    iVar1 = open(acStack_118,0);
    if (iVar1 == -1) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar2 = 0xffffffff;
      }
      else {
        fprintf(stderr,"[GOC-E] open file error 1\n%s","");
        uVar2 = 0xffffffff;
      }
    }
    else {
      local_14c = 0;
      local_148 = 0;
      local_144 = 0;
      local_140 = 0;
      local_13c = 0;
      local_138 = 0;
      local_134 = 0;
      local_130 = 0;
      local_12c = 0;
      local_128 = 0;
      local_124 = 0;
      local_120 = 0;
      local_11c = 0;
      local_180[0] = 0;
      local_180[1] = 0;
      local_180[2] = 0;
      local_180[3] = 0;
      local_170 = 0;
      local_16c = 0;
      local_168 = 0;
      local_164 = 0;
      local_160 = 0;
      local_15c = 0;
      local_158 = 0;
      local_154 = 0;
      local_150 = 0;
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0;
      local_1a8 = 0;
      local_1a4 = 0;
      local_1a0 = 0;
      local_19c = 0;
      local_198 = 0;
      local_194 = 0;
      local_190 = 0;
      local_18c = 0;
      local_188 = 0;
      local_184 = 0;
      read(iVar1,&local_14c,0x18);
      close(iVar1);
      iVar1 = memcmp(&local_14c,&local_1c,4);
      if (iVar1 == 0) {
        local_180[0] = local_148;
        local_180[1] = local_144;
        local_180[2] = local_140;
        local_180[3] = local_13c;
        local_170 = CONCAT22(local_170._2_2_,(short)local_138);
        generate_MD5_license(&DAT_00131548,&DAT_00132b38,g_custom_code,&local_1b4);
        *(undefined1 *)((int)local_180 + (local_170 & 0xff)) = local_170._1_1_;
        iVar1 = memcmp(local_180,&local_1b4,0x10);
        if (iVar1 == 0) {
          iVar1 = driver_get_log_level();
          if (iVar1 < 1) {
            uVar2 = 1;
          }
          else {
            fprintf(stderr,"[GOC-E] goodocom device 20220429%s","\n");
            uVar2 = 1;
          }
        }
        else {
          iVar1 = driver_get_log_level();
          uVar2 = 0;
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] err local tmp lic 220318 [%s],[%s]%s",&DAT_00131548,
                    (char *)&DAT_00132b38,"\n");
          }
        }
      }
      else {
        iVar1 = driver_get_log_level();
        uVar2 = 0;
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] ----file err2%s","\n");
        }
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xfffffffd;
    }
    else {
      fprintf(stderr,"[GOC-E] file not access 1%s","\n");
      uVar2 = 0xfffffffd;
    }
  }
  return uVar2;
}
