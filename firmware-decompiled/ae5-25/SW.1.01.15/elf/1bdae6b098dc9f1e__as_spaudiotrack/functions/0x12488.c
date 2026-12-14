// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000142e8、fprintf、fwrite，使用字符串 "useSameStreamMux"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012488
// 地址：0x12488
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool FUN_00012488(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_2d;
  undefined4 local_2c [2];

  local_2d = 8;
  local_2c[0] = param_2;
  bVar1 = FUN_000142e8(local_2c,1,&local_2d,"useSameStreamMux",0);
  *(byte *)(param_1 + 0x1d) = bVar1;
  if (bVar1 != 0) {
    fprintf(stdout,"[AST][ERR]Failed to parse LOAS frame, useSameStreamMux=%d.\n",(uint)bVar1);
    return false;
  }
  cVar2 = FUN_000142e8(local_2c,1,&local_2d,"audioMuxVersion",0);
  *(byte *)((int)param_1 + 0x76) = bVar1;
  *(char *)((int)param_1 + 0x75) = cVar2;
  if (cVar2 == '\x01') {
    bVar1 = FUN_000142e8(local_2c,1,&local_2d,"audioMuxVersionA",0);
    *(byte *)((int)param_1 + 0x76) = bVar1;
    if (bVar1 != 0) {
      fprintf(stdout,"[AST][ERR]Failed to parse LOAS frame, audioMuxVersionA=%d.\n",(uint)bVar1);
      return false;
    }
    uVar3 = FUN_000142e8(local_2c,2,&local_2d,"taraBufferFullness.bytesForValue",0);
    *(undefined1 *)((int)param_1 + 0x77) = uVar3;
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar5 = uVar5 + 1;
      uVar3 = FUN_000142e8(local_2c,8,&local_2d,"taraBufferFullness.bytes",0);
      *(undefined1 *)((int)param_1 + uVar6 + 0x78) = uVar3;
      uVar6 = uVar5 & 0xff;
    } while ((uVar5 & 0xff) <= (uint)*(byte *)((int)param_1 + 0x77));
  }
  uVar3 = FUN_000142e8(local_2c,1,&local_2d,"allStreamsSameTimeFraming",0);
  *(undefined1 *)(param_1 + 0x1f) = uVar3;
  uVar3 = FUN_000142e8(local_2c,6,&local_2d,"numSubFrames",0);
  *(undefined1 *)((int)param_1 + 0x7d) = uVar3;
  uVar3 = FUN_000142e8(local_2c,4,&local_2d,"numProgram",0);
  *(undefined1 *)((int)param_1 + 0x7e) = uVar3;
  uVar3 = FUN_000142e8(local_2c,3,&local_2d,"numberLayer",0);
  *(undefined1 *)((int)param_1 + 0x7f) = uVar3;
  if (*(char *)((int)param_1 + 0x75) == '\x01') {
    uVar3 = FUN_000142e8(local_2c,2,&local_2d,"ascLen.bytesForValue",0);
    bVar1 = 0;
    *(undefined1 *)(param_1 + 0x20) = uVar3;
    uVar5 = 0;
    do {
      bVar1 = bVar1 + 1;
      uVar3 = FUN_000142e8(local_2c,8,&local_2d,"ascLen.bytes",0);
      *(undefined1 *)((int)param_1 + uVar5 + 0x81) = uVar3;
      uVar5 = (uint)bVar1;
    } while ((uint)bVar1 <= (uint)*(byte *)(param_1 + 0x20));
  }
  bVar1 = FUN_000142e8(local_2c,5,&local_2d,"audioObjectType.type",0);
  *(byte *)((int)param_1 + 0x85) = bVar1;
  param_1[0x22] = (uint)bVar1;
  if (bVar1 == 0x1f) {
    bVar1 = FUN_000142e8(local_2c,6,&local_2d,"audioObjectType.typeExt",0);
    *(byte *)((int)param_1 + 0x86) = bVar1;
    param_1[0x22] = bVar1 + 0x20;
  }
  cVar2 = FUN_000142e8(local_2c,4,&local_2d,"samplingFrequencyIndex",0);
  *(char *)(param_1 + 0x23) = cVar2;
  if (cVar2 == '\x0f') {
    iVar4 = FUN_000142e8(local_2c,0x18,&local_2d,"samplingFrequency",0);
    param_1[0x24] = iVar4;
  }
  uVar3 = FUN_000142e8(local_2c,4,&local_2d,"channelConfiguration",0);
  *(undefined1 *)(param_1 + 0x25) = uVar3;
  (**(code **)(*param_1 + 8))(param_1,(char)param_1[0x23]);
  (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x25]);
  iVar4 = param_1[5];
  if (-1 >= iVar4) {
    fwrite("[AST][ERR]Failed to map sample rate.\n",1,0x25,stdout);
  }
  return -1 < iVar4;
}
