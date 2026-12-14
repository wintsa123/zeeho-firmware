// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a7a0、FUN_ram_02e5c1b4、FUN_ram_02e5f5ee、FUN_ram_02d1aff2、FUN_ram_02e6869e，使用字符串 "sys"，并访问全局量 DAT_ram_02ebb680，根据条件分支处理。
// 名称：FUN_ram_02e5c224
// 地址：0x2e5c224
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c224(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_gp;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_94 [4];
  char *local_90 [4];
  char *local_80;
  char *pcStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined *puStack_70;
  char *local_6c;
  char *pcStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  char *pcStack_58;
  char *local_54;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  undefined *puStack_34;

  local_54 = "sys";
  pcStack_50 = "stream1";
  pcStack_4c = "stream2";
  pcStack_48 = "HF_DEC";
  puStack_44 = &DAT_ram_02ebb680;
  puStack_40 = &DAT_ram_02ebb688;
  pcStack_3c = "HF_ENC";
  pcStack_38 = "FONRT";
  puStack_34 = &DAT_ram_02ebb6a0;
  local_90[0] = "init";
  local_90[1] = "stop";
  local_90[2] = "play";
  local_90[3] = "pause";
  local_6c = "init";
  pcStack_68 = "ready";
  puStack_64 = &DAT_ram_02e76780;
  puStack_60 = &DAT_ram_02e8da44;
  puStack_5c = &DAT_ram_02eb9b28;
  pcStack_58 = "pause";
  local_80 = "init";
  pcStack_7c = "ready";
  puStack_78 = &DAT_ram_02eba204;
  puStack_74 = &DAT_ram_02eba20c;
  puStack_70 = &DAT_ram_02eba210;
  uVar5 = FUN_ram_02d1a7a0();
  while( true ) {
    iVar1 = FUN_ram_02e5c1b4(param_1);
    if (param_2 == iVar1) {
      return 0;
    }
    FUN_ram_02e5f5ee(auStack_94);
    FUN_ram_02d1aff2(1);
    if ((_DAT_ram_9c0018b0 & 0xf) == 4) break;
    uVar6 = FUN_ram_02d1a7a0();
    uVar3 = (uint)uVar6 - (int)uVar5;
    if (((int)((ulonglong)uVar6 >> 0x20) - (int)((ulonglong)uVar5 >> 0x20) !=
         (uint)((uint)uVar6 < uVar3)) || (999 < uVar3)) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_WaitState",0x2ba);
      FUN_ram_02e6869e("\n== DSP_WaitState TimeOut==\n");
      if (param_1 == 0) {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_WaitState",0x2bd);
        pcVar2 = local_90[param_2 + 4];
        pcVar4 = local_54;
      }
      else {
        if (param_1 - 7U < 2) {
          FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_WaitState",0x2c1);
          pcVar2 = local_90[param_2];
        }
        else {
          FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_WaitState",0x2c5);
          pcVar2 = local_90[param_2 + 9];
        }
        pcVar4 = local_90[param_1 + 0xf];
      }
      FUN_ram_02e6869e("\n== %s %s FAIL !         ==\n",pcVar2,pcVar4);
      *(undefined2 *)(unaff_gp + 0x118c) = 1;
      return 0xf;
    }
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_api.c","DSP_WaitState",0x2b1);
  FUN_ram_02e6869e("e:type:%d, system is in MAIN_STATE_DEAD state!\n",param_1);
  return 0xf;
}
