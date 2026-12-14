// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000142e8、fprintf、mismatch、FUN_00012ee0、fwrite，使用字符串 "syncWord"，并访问全局量 DAT_0001522c，根据条件分支处理。
// 名称：FUN_000131cc
// 地址：0x131cc
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 FUN_000131cc(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 local_25;
  int *local_24;

  local_24 = param_1 + 0x38;
  iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],local_24,4);
  if (iVar3 == 4) {
    local_25 = 8;
    uVar2 = FUN_000142e8(&local_24,0xb,&local_25,"syncWord",1);
    *(ushort *)(param_1 + 0x39) = uVar2;
    if (uVar2 != 0x7ff) {
      fprintf(stdout,"[AST][INF]MP3 file sync word mismatch(%03X != %03X).\n",(uint)uVar2,0x7ff);
      return 0;
    }
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"version",0);
    param_1[0x3a] = iVar3;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"layer",0);
    param_1[0x3b] = iVar3;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"errorProtection",0);
    *(bool *)(param_1 + 0x3c) = iVar3 != 0;
    uVar1 = FUN_000142e8(&local_24,4,&local_25,"bitRateIndex",0);
    *(undefined1 *)((int)param_1 + 0xf1) = uVar1;
    uVar1 = FUN_000142e8(&local_24,2,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)((int)param_1 + 0xf2) = uVar1;
    uVar1 = FUN_000142e8(&local_24,1,&local_25,"padding",0);
    *(undefined1 *)((int)param_1 + 0xf3) = uVar1;
    uVar1 = FUN_000142e8(&local_24,1,&local_25,"reserved",0);
    *(undefined1 *)(param_1 + 0x3d) = uVar1;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,&DAT_0001522c,0);
    param_1[0x3e] = iVar3;
    uVar1 = FUN_000142e8(&local_24,2,&local_25,"modeExtension",0);
    *(undefined1 *)(param_1 + 0x3f) = uVar1;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"copyRight",0);
    *(bool *)((int)param_1 + 0xfd) = iVar3 != 0;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"original",0);
    *(bool *)((int)param_1 + 0xfe) = iVar3 != 0;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"emphasis",0);
    pcVar5 = *(code **)(*param_1 + 8);
    param_1[0x40] = iVar3;
    (*pcVar5)(param_1,*(undefined1 *)((int)param_1 + 0xf2));
    (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x3e]);
    FUN_00012ee0(param_1);
    if ((param_1[6] == 0) || (param_1[5] < 0)) {
      uVar6 = 0;
      fwrite("[AST][ERR]Failed to map channel and sample rate.\n",1,0x31,stdout);
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar4 != 0) {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar3);
      return 0;
    }
    fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar3);
    uVar6 = 0;
  }
  return uVar6;
}
