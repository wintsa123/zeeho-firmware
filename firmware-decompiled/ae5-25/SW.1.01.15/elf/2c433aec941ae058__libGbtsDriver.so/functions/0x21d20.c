// 功能：设置 check_supper_database。
// 名称：set_check_supper_database
// 地址：0x21d20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 set_check_supper_database(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int iVar4;
  char acStack_144 [252];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;

  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  memset(acStack_144,0,0xfa);
  param2 = (char *)get_base_dir();
  sprintf(acStack_144,"%s/%s",param2,".checkDatabase");
  iVar1 = access(acStack_144,0);
  if (iVar1 == 0) {
    iVar1 = open(acStack_144,2);
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] not find checkpath file%s","\n");
    }
    iVar1 = open(acStack_144,0x242);
  }
  if (iVar1 == -1) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] open checkpath fail\n%s","");
      uVar2 = 0xffffffff;
    }
  }
  else {
    sVar3 = read(iVar1,&local_48,0x11);
    lseek(iVar1,0,0);
    if (sVar3 == 0x11) {
      if ((local_38 & 0xff) == param_3) {
        close(iVar1);
        uVar2 = 0;
      }
      else {
        local_38 = CONCAT31(local_38._1_3_,(char)param_3);
        sVar3 = write(iVar1,&local_48,0x11);
        close(iVar1);
        if (sVar3 == 0x11) {
          uVar2 = 0;
        }
        else {
          iVar1 = driver_get_log_level();
          if (iVar1 < 1) {
            uVar2 = 0xfffffffd;
          }
          else {
            fprintf(stderr,"[GOC-E] 2 writelen len err:%d%s",sVar3,"\n");
            uVar2 = 0xfffffffd;
          }
        }
      }
    }
    else {
      ftruncate(iVar1,0);
      lseek(iVar1,0,0);
      iVar4 = driver_get_log_level();
      if (0 < iVar4) {
        fprintf(stderr,"[GOC-E] readlen len err:%d%s",sVar3,"\n");
      }
      GOC_MD5_supper_check(&local_34,param_1,param_2);
      local_24 = (char)param_3;
      sVar3 = write(iVar1,&local_34,0x11);
      close(iVar1);
      if (sVar3 == 0x11) {
        uVar2 = 0;
      }
      else {
        iVar1 = driver_get_log_level();
        if (iVar1 < 1) {
          uVar2 = 0xfffffffc;
        }
        else {
          fprintf(stderr,"[GOC-E] 1 writelen len err:%d%s",sVar3,"\n");
          uVar2 = 0xfffffffc;
        }
      }
    }
  }
  return uVar2;
}
