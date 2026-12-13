// 功能：查找 auth_database。
// 名称：find_auth_database
// 地址：0x1ec9c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 find_auth_database(void)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_2b0 [252];
  char acStack_1b4 [252];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined2 local_88;
  undefined4 local_84 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;

  local_1c = 0xfffafbfc;
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] step 2%s","\n");
  }
  iVar2 = access((char *)&DAT_001315b4,0);
  if (iVar2 == 0) {
    iVar2 = open((char *)&DAT_001315b4,0);
    if (iVar2 == -1) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        uVar4 = 0xffffffff;
      }
      else {
        fprintf(stderr,"[GOC-E] open file error1\n%s","");
        uVar4 = 0xffffffff;
      }
    }
    else {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_84[0] = 0;
      local_84[1] = 0;
      local_84[2] = 0;
      local_84[3] = 0;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      local_90 = 0;
      local_8c = 0;
      local_88 = 0;
      read(iVar2,&local_50,0x18);
      close(iVar2);
      iVar2 = memcmp(&local_50,&local_1c,4);
      if (iVar2 == 0) {
        local_84[0] = local_4c;
        local_84[1] = local_48;
        local_84[2] = local_44;
        local_84[3] = local_40;
        local_74 = CONCAT22(local_74._2_2_,(short)local_3c);
        generate_MD5_license(&DAT_00131548,&DAT_00132b38,g_custom_code,&local_b8);
        *(undefined1 *)((int)local_84 + (local_74 & 0xff)) = local_74._1_1_;
        iVar2 = memcmp(local_84,&local_b8,0x10);
        if (iVar2 == 0) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] goodocom device%s","\n");
          }
          memset(acStack_2b0,0,0xfa);
          pcVar3 = (char *)driver_get_goc_dir();
          sprintf(acStack_2b0,"%s/.goc_database",pcVar3);
          iVar2 = strcmp((char *)&DAT_001315b4,acStack_2b0);
          if (iVar2 == 0) {
            iVar2 = driver_get_log_level();
            pFVar1 = stderr;
            if (0 < iVar2) {
              pcVar3 = (char *)driver_get_goc_dir();
              fprintf(pFVar1,"[GOC-E] i strcmp err:%s,%s%s",(char *)&DAT_001315b4,pcVar3,"\n");
            }
          }
          else {
            pcVar3 = (char *)driver_get_goc_dir();
            iVar2 = access(pcVar3,0);
            if (iVar2 != 0) {
              iVar2 = driver_get_log_level();
              pFVar1 = stderr;
              if (0 < iVar2) {
                pcVar3 = (char *)driver_get_goc_dir();
                fprintf(pFVar1,"[GOC-E] i access dir %s err,will remkdir%s",pcVar3,"\n");
              }
              pcVar3 = (char *)driver_get_goc_dir();
              mkdir(pcVar3,0x1b6);
              sleep(1);
            }
            usleep(100000);
            memset(acStack_1b4,0,0xfa);
            pcVar3 = (char *)driver_get_goc_dir();
            sprintf(acStack_1b4,"%s/.goc_database",pcVar3);
            copy_file(&DAT_001315b4,acStack_1b4);
          }
          uVar4 = 1;
        }
        else {
          iVar2 = driver_get_log_level();
          uVar4 = 0;
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] err local flash lic 220318 [%s],[%s]%s",&DAT_00131548,
                    (char *)&DAT_00132b38,"\n");
          }
        }
      }
      else {
        iVar2 = driver_get_log_level();
        uVar4 = 0;
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] ----file err2%s","\n");
        }
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (iVar2 < 1) {
      uVar4 = 0xfffffffd;
    }
    else {
      fprintf(stderr,"[GOC-E] check file not access:%s%s",(char *)&DAT_001315b4,"\n");
      uVar4 = 0xfffffffd;
    }
  }
  return uVar4;
}
