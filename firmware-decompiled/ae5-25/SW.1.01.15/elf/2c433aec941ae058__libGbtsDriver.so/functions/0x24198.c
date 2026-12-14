// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 time、FUN_00023eac、FUN_00023edc、FUN_00023f24、tcflush，使用字符串 "[GOC-E] towrite : %d,written:%d %s"，并访问全局量 DAT_0013313c，根据条件分支处理。
// 名称：FUN_00024198
// 地址：0x24198
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00024198(void)

{
  undefined1 uVar1;
  ssize_t param3;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 uStack_1b;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uStack_1b = 0;
  DAT_0013313c = 0;
  DAT_00133140 = 0;
  DAT_00133144 = 0;
  DAT_00133148 = 0;
  DAT_0013314c = 0;
  DAT_00133150 = 0;
  DAT_00133154 = 0;
  DAT_00133158 = 0;
  for (uVar3 = 0; uVar3 < 8; uVar3 = uVar3 + 1 & 0xff) {
    time((time_t *)0x0);
    FUN_00023eac();
    uVar1 = FUN_00023edc();
    *(undefined1 *)((int)&DAT_0013313c + uVar3) = uVar1;
  }
  for (uVar3 = 0; uVar3 < 8; uVar3 = uVar3 + 1 & 0xff) {
    uVar1 = FUN_00023f24(*(undefined1 *)((int)&DAT_0013313c + (uint)(byte)(&DAT_000738f0)[uVar3]));
    *(undefined1 *)((int)&DAT_00133144 + uVar3) = uVar1;
    uVar1 = FUN_00023f24(*(undefined1 *)((int)&DAT_0013313c + (uint)(byte)(&DAT_000738f8)[uVar3]));
    *(undefined1 *)((int)&DAT_0013314c + uVar3) = uVar1;
    uVar1 = FUN_00023f24(*(undefined1 *)((int)&DAT_0013313c + (uint)(byte)(&DAT_00073900)[uVar3]));
    *(undefined1 *)((int)&DAT_00133154 + uVar3) = uVar1;
  }
  uStack_1b = 0xb0;
  local_24 = CONCAT31((int3)DAT_0013313c,0xa0);
  local_20._1_3_ = (undefined3)DAT_00133140;
  local_20 = CONCAT31(local_20._1_3_,(char)((uint)DAT_0013313c >> 0x18));
  local_1c = (undefined1)((uint)DAT_00133140 >> 0x18);
  tcflush(DAT_00131284,0);
  param3 = write(DAT_00131284,&local_24,10);
  if ((param3 != 10) && (iVar2 = driver_get_log_level(), 0 < iVar2)) {
    fprintf(stderr,"[GOC-E] towrite : %d,written:%d\n%s",10,param3,"");
  }
  return;
}
