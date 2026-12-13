// 功能：检查 supper_database。
// 名称：check_supper_database
// 地址：0x21a90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_supper_database(undefined4 param_1,undefined4 param_2)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;
  ssize_t param2_00;
  char acStack_148 [252];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_2a = 0;
  memset(acStack_148,0,0xfa);
  param2 = (char *)get_base_dir();
  sprintf(acStack_148,"%s/%s",param2,".checkDatabase");
  iVar1 = access(acStack_148,0);
  if (iVar1 == 0) {
    iVar1 = open(acStack_148,0);
    if (iVar1 == -1) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        uVar2 = 0xfacb;
      }
      else {
        fprintf(stderr,"[GOC-E] open file checkpath err\n%s","");
        uVar2 = 0xfacb;
      }
    }
    else {
      param2_00 = read(iVar1,&local_4c,0x14);
      close(iVar1);
      if (param2_00 == 0x11) {
        GOC_MD5_supper_check(&local_28,param_1,param_2);
        iVar1 = memcmp(&local_28,&local_4c,0x10);
        if ((iVar1 == 0) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
          fprintf(stderr,"[GOC-E] check buffer suc%s","\n");
        }
        if ((char)local_3c == '\x01') {
          uVar2 = 0xfacd;
        }
        else {
          uVar2 = 0xfacc;
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (iVar1 < 1) {
          uVar2 = 0xfacb;
        }
        else {
          fprintf(stderr,"[GOC-E] read len err:%d%s",param2_00,"\n");
          uVar2 = 0xfacb;
        }
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xfacb;
    }
    else {
      fprintf(stderr,"[GOC-E] not find checkpath file%s","\n");
      uVar2 = 0xfacb;
    }
  }
  return uVar2;
}
