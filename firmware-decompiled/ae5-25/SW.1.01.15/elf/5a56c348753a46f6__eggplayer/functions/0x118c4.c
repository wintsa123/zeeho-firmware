// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 msgget、printf，使用字符串 "msgget failed with error:%d "，并访问全局量 DAT_003230dc，根据条件分支处理。
// 名称：FUN_000118c4
// 地址：0x118c4
// 组件：eggplayer
// 反编译器：Ghidra 12.2

undefined4 FUN_000118c4(void)

{
  undefined4 uVar1;

  DAT_003230dc = msgget(0x4d2,0x3b6);
  if (DAT_003230dc == -1) {
    printf("msgget failed with error:%d\n",-1);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
