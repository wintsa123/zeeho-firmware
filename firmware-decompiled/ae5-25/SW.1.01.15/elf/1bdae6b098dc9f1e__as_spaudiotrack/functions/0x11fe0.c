// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000142e8、fwrite、fprintf、error，使用字符串 "syncWord"，并访问全局量 DAT_00014b74，根据条件分支处理。
// 名称：FUN_00011fe0
// 地址：0x11fe0
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00011fe0(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_25;
  int *local_24 [2];

  local_24[0] = param_1 + 0x12;
  local_25 = 8;
  uVar2 = FUN_000142e8(local_24,0xc,&local_25,"syncWord",1);
  *(ushort *)(param_1 + 0x14) = uVar2;
  if (uVar2 == 0xfff) {
    iVar5 = FUN_000142e8(local_24,1,&local_25,&DAT_00014b74,0);
    param_1[0x15] = iVar5;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"layer",0);
    *(undefined1 *)(param_1 + 0x16) = uVar1;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"protectionAbsent",0);
    *(bool *)((int)param_1 + 0x59) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,2,&local_25,"profile",0);
    param_1[0x17] = iVar5;
    uVar1 = FUN_000142e8(local_24,4,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)(param_1 + 0x18) = uVar1;
    uVar1 = FUN_000142e8(local_24,1,&local_25,"reserved",0);
    *(undefined1 *)((int)param_1 + 0x61) = uVar1;
    uVar1 = FUN_000142e8(local_24,3,&local_25,"channelConfiguration",0);
    *(undefined1 *)((int)param_1 + 0x62) = uVar1;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"originalCopy",0);
    *(bool *)((int)param_1 + 99) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,&DAT_00014be8,0);
    *(bool *)(param_1 + 0x19) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"copyrightIdentificationBit",0);
    *(bool *)(param_1 + 0x1a) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"copyrightIdentificationStart",0);
    *(bool *)((int)param_1 + 0x69) = iVar5 != 0;
    uVar3 = FUN_000142e8(local_24,0xd,&local_25,"frameLength",0);
    *(undefined2 *)((int)param_1 + 0x6a) = uVar3;
    uVar3 = FUN_000142e8(local_24,0xb,&local_25,"adtsBufferFullness",0);
    *(undefined2 *)(param_1 + 0x1b) = uVar3;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"numberOfRawDataBlocksInFrame",0);
    *(undefined1 *)((int)param_1 + 0x6e) = uVar1;
    (**(code **)(*param_1 + 8))(param_1,(char)param_1[0x18]);
    (**(code **)(*param_1 + 0xc))(param_1,*(undefined1 *)((int)param_1 + 0x62));
    if (param_1[5] < 0) {
      fwrite("[AST][ERR]Failed to map sample rate.\n",1,0x25,stdout);
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    fprintf(stdout,"[AST][ERR]AAC file ADTS sync word error(syncWord=%03X).\n",(uint)uVar2);
    uVar4 = 0;
  }
  return uVar4;
}
