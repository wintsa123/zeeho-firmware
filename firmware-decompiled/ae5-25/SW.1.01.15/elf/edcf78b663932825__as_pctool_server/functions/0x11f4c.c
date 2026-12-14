// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、audioPrint、memset、FUN_000161b0、strlen，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_000164ec，根据条件分支处理。
// 名称：FUN_00011f4c
// 地址：0x11f4c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

size_t FUN_00011f4c(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                   undefined4 param_5)

{
  char *__s;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  local_104 = 0.0;
  __s = calloc(0x200,1);
  if (__s == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x150,"alloc data failed\n");
  }
  else {
    pvVar1 = memset(&local_100,0,0xe0);
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,pvVar1);
    if (iVar3 == 0) {
      FUN_000161b0(__s,0x200,"seq:%d",local_e8);
      sVar4 = strlen(__s);
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%d:%d:%d:%d:%d:%d:%d:%d",local_e4,local_e0,local_dc,
                   local_d8,local_d4,local_d0,local_cc,local_c8);
      sVar4 = strlen(__s);
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%f:%f:%f:%f:%f:%f:%f:%f");
      sVar4 = strlen(__s);
      dVar8 = (double)local_8c;
      dVar9 = (double)local_94;
      dVar12 = (double)local_88;
      dVar10 = (double)local_9c;
      dVar5 = (double)local_90;
      dVar6 = (double)local_98;
      dVar7 = (double)local_a0;
      dVar11 = (double)local_a4;
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%f:%f:%f:%f:%f:%f:%f:%f");
      sVar4 = strlen(__s);
      FUN_000161b0(__s + sVar4,0x200 - sVar4,&DAT_000164ec,local_84,dVar11,dVar7,dVar10,dVar6,dVar9,
                   dVar5,dVar8,dVar12);
      sVar4 = strlen(__s);
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%d:%d:%d:%d:%d:%d:%d:%d",local_80,local_7c,local_78,
                   local_74,local_70,local_6c,local_68,uStack_64);
      sVar4 = strlen(__s);
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%f:%f:%f:%f:%f:%f:%f:%f");
      sVar4 = strlen(__s);
      dVar8 = (double)local_28;
      dVar9 = (double)local_30;
      dVar12 = (double)local_24;
      dVar10 = (double)local_38;
      dVar5 = (double)local_2c;
      dVar6 = (double)local_34;
      dVar7 = (double)local_3c;
      dVar11 = (double)local_40;
      FUN_000161b0(__s + sVar4,0x200 - sVar4,":%f:%f:%f:%f:%f:%f:%f:%f");
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
      iVar3 = (**(code **)(*piVar2 + 0x60))
                        (piVar2,0,&local_114,&local_110,dVar11,dVar7,dVar10,dVar6,dVar9,dVar5,dVar8,
                         dVar12);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar3 = (**(code **)(*piVar2 + 0x58))(piVar2,0,&local_10c,&local_108);
        if (iVar3 == 0) {
          piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x20);
          iVar3 = (**(code **)(*piVar2 + 0x8c))(piVar2,&local_104);
          if (iVar3 == 0) {
            FUN_000161b0(param_4,param_5,
                         "dsp hfsync:%s:opgain:%f:%f:pgagain:%f:%f:%s:duplex:%d:nr:%d:nlp:%d:%d:%d:uplink:%f:%s"
                         ,"A0101",(double)local_114,(double)local_110,(double)local_10c,
                         (double)local_108,__s,local_f0,local_f4,local_100,local_fc,uStack_f8,
                         (double)local_104,&DAT_000164bc);
            free(__s);
            sVar4 = strlen(param_4);
            return sVar4;
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x1ee,
                     "getUpLinkGain failed\n");
          free(__s);
        }
        else {
          audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x1ba,
                     "getAdcPgaGain failed\n");
          free(__s);
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x1ab,
                   "getAdcOpGain failed\n");
        free(__s);
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","AudioCommand.cpp","exec_i",0x166,
                 "getHandsfree parameters failed\n");
      free(__s);
    }
  }
  builtin_strncpy(param_4,"[fail]",7);
  return 7;
}
