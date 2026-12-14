// 功能：实现 nl_msec2str：处理相关业务逻辑；调用 snprintf、FUN_0001ffdc，使用字符串 "0msec"，并访问全局量 DAT_000344b0，根据条件分支处理。
// 名称：nl_msec2str
// 地址：0x1f500
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_msec2str(uint param_1,int param_2,char *param_3,size_t param_4)

{
  int iVar1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  char *param3;
  int extraout_r3_02;
  uint uVar2;
  char *param0;
  ulonglong *puVar3;
  bool bVar4;
  ulonglong param4;
  ulonglong local_48;
  undefined8 local_40;
  undefined8 local_38;
  uint local_30;
  int iStack_2c;

  if (param_1 == 0 && param_2 == 0) {
    snprintf(param_3,param_4,"0msec");
  }
  else {
    param4 = FUN_0001ffdc(param_1,param_2,86400000,0);
    bVar4 = param_2 == 0;
    if (param_2 == 0) {
      bVar4 = param_1 < 86400000;
    }
    if (!bVar4) {
      FUN_0001ffdc(param_1,param_2,86400000,0);
      param_1 = extraout_r2;
      param_2 = extraout_r3;
    }
    local_48 = FUN_0001ffdc(param_1,param_2,3600000,0);
    if (param_2 != 0 || 3599999 < param_1) {
      FUN_0001ffdc(param_1,param_2);
      param_1 = extraout_r2_00;
      param_2 = extraout_r3_00;
    }
    local_40 = FUN_0001ffdc(param_1,param_2,60000,0);
    bVar4 = param_2 == 0;
    if (param_2 == 0) {
      bVar4 = param_1 < 60000;
    }
    if (!bVar4) {
      FUN_0001ffdc(param_1,param_2,60000,0);
      param_1 = extraout_r2_01;
      param_2 = extraout_r3_01;
    }
    local_38 = FUN_0001ffdc(param_1,param_2,1000,0);
    if (param_2 != 0 || 999 < param_1) {
      FUN_0001ffdc(param_1,param_2,1000,0);
      param_1 = extraout_r2_02;
      param_2 = extraout_r3_02;
    }
    local_30 = param_1;
    iStack_2c = param_2;
    if (param_4 != 0) {
      uVar2 = 0;
      param0 = param_3;
      puVar3 = &local_48;
      while( true ) {
        param3 = " ";
        if (param4 != 0) {
          if (param_3 == param0) {
            param3 = "";
          }
          iVar1 = snprintf(param0,param_4,"%s%llu%s",param3,param4,(char *)(&DAT_000344b0)[uVar2]);
          param0 = param0 + iVar1;
          param_4 = param_4 - iVar1;
        }
        uVar2 = uVar2 + 1;
        if (param_4 == 0 || 4 < uVar2) break;
        param4 = *puVar3;
        puVar3 = puVar3 + 1;
      }
    }
  }
  return param_3;
}
