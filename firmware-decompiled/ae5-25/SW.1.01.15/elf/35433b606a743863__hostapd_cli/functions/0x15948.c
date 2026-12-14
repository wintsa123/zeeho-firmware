// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000158c4、tcgetattr、tcsetattr、FUN_00013e84、printf，使用字符串 "%s>"，并访问全局量 DAT_0002a2d0，根据条件分支处理。
// 名称：FUN_00015948
// 地址：0x15948
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

undefined4
FUN_00015948(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,char *param_6)

{
  char *pcVar1;
  undefined4 uVar2;

  DAT_0002a2d0 = 0;
  DAT_0002a37c = 0;
  DAT_0002a2c8 = &DAT_0002a2c8;
  DAT_0002a2cc = &DAT_0002a2c8;
  uVar2 = param_4;
  if (param_5 != 0) {
    FUN_000158c4();
  }
  DAT_0002a2dc = param_4;
  DAT_0002a2e0 = param_1;
  DAT_0002a2e4 = param_2;
  DAT_0002a2e8 = param_3;
  tcgetattr(0,(termios *)&DAT_0002a2ec);
  DAT_0002a328 = DAT_0002a2ec;
  DAT_0002a32c = DAT_0002a2f0;
  DAT_0002a330 = DAT_0002a2f4;
  DAT_0002a338 = DAT_0002a2fc;
  DAT_0002a33c = DAT_0002a300;
  DAT_0002a340 = DAT_0002a304;
  DAT_0002a344 = DAT_0002a308;
  DAT_0002a348 = DAT_0002a30c;
  DAT_0002a34c = DAT_0002a310;
  DAT_0002a350 = DAT_0002a314;
  DAT_0002a354 = DAT_0002a318;
  DAT_0002a334 = DAT_0002a2f8 & 0xfffffff5;
  DAT_0002a358 = DAT_0002a31c;
  DAT_0002a35c = DAT_0002a320;
  DAT_0002a360 = DAT_0002a324;
  tcsetattr(0,0,(termios *)&DAT_0002a328);
  FUN_00013e84(0,0x15b6d,0,0,uVar2);
  pcVar1 = "";
  if (param_6 != (char *)0x0) {
    pcVar1 = param_6;
  }
  DAT_0002a2d8 = param_6;
  printf("%s> ",pcVar1);
  fflush(stdout);
  return 0;
}
