// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、error、FUN_000142e8、FUN_00013950、fwrite，使用字符串 "[AST][ERR]Failed to read:%d. "，并访问全局量 LAB_000139c8，根据条件分支处理。
// 名称：FUN_00013960
// 地址：0x13960
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_00013960(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint param2;
  code *pcVar4;
  int *piVar5;
  undefined1 local_25;
  int local_24 [2];

  piVar5 = param_1 + 0x12;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],piVar5,7);
  if (iVar2 != 7) {
    iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar3 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      return 0;
    }
    fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
    return 0;
  }
  param2 = (uint)*(byte *)(param_1 + 0x12);
  param_1[0x19] = 0;
  if (CONCAT11(*(byte *)(param_1 + 0x12),*(undefined1 *)((int)param_1 + 0x49)) == 0x55aa) {
    param2 = (uint)*(byte *)((int)param_1 + 0x4b);
    piVar5 = (int *)((int)param_1 + 0x4b);
    *(undefined2 *)(param_1 + 0x1a) = 0x55aa;
    param_1[0x19] = 3;
    *(bool *)((int)param_1 + 0x6a) = *(char *)((int)param_1 + 0x4a) != '\0';
    if (param2 != 0xad) goto LAB_000139c8;
    param2 = 0xad;
  }
  else if (param2 != 0xad) {
LAB_000139c8:
    if (param2 != 0x9c) {
      fprintf(stdout,"[AST][ERR]SBC/MSBC file sync word error(syncWord=%02X).\n",param2);
      return 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 0x9c;
    *(undefined1 *)(param_1 + 0x18) = 0;
    local_24[0] = (int)piVar5 + 1;
    local_25 = 8;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)((int)param_1 + 0x51) = uVar1;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"blocksIndex",0);
    *(undefined1 *)((int)param_1 + 0x52) = uVar1;
    iVar2 = FUN_000142e8(local_24,2,&local_25,"channelMode",0);
    param_1[0x15] = iVar2;
    iVar2 = FUN_000142e8(local_24,1,&local_25,"allocationMethod",0);
    param_1[0x16] = iVar2;
    uVar1 = FUN_000142e8(local_24,1,&local_25,"subBandsIndex",0);
    *(undefined1 *)(param_1 + 0x17) = uVar1;
    *(undefined1 *)((int)param_1 + 0x5d) = *(undefined1 *)((int)piVar5 + 2);
    uVar1 = *(undefined1 *)((int)piVar5 + 3);
    *(char *)((int)param_1 + 0x61) = (*(char *)((int)param_1 + 0x52) + '\x01') * '\x04';
    *(undefined1 *)((int)param_1 + 0x5e) = uVar1;
    goto LAB_00013ab2;
  }
  *(short *)(param_1 + 0x14) = (short)param2;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0x1a01;
  uVar1 = *(undefined1 *)((int)piVar5 + 3);
  *(undefined1 *)((int)param_1 + 0x61) = 0xf;
  *(undefined1 *)((int)param_1 + 0x5e) = uVar1;
LAB_00013ab2:
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  pcVar4 = *(code **)(*param_1 + 8);
  param_1[0x19] = param_1[0x19] + iVar2;
  (*pcVar4)(param_1,*(undefined1 *)((int)param_1 + 0x51));
  (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x15]);
  FUN_00013950(param_1);
  if (param_1[6] == 0) {
    fwrite("[AST][ERR]Failed to map channel.\n",1,0x21,stdout);
    return 0;
  }
  return 1;
}
