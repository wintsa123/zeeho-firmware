// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、av_strlcatf、av_strlcat、strlen、ffurl_write，使用字符串 "RTSP/1.0 %d %s\r "，并访问全局量 DAT_000e3204，根据条件分支处理。
// 名称：FUN_000909b4
// 地址：0x909b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000909b4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  char acStack_1018 [4096];

  if (param_2 == 200) {
    iVar1 = 0;
  }
  else if (param_2 == 0x195) {
    iVar1 = 1;
  }
  else if (param_2 == 0x1c5) {
    iVar1 = 2;
  }
  else if (param_2 == 0x1c6) {
    iVar1 = 3;
  }
  else if (param_2 == 0x1c7) {
    iVar1 = 4;
  }
  else if (param_2 == 0x1cb) {
    iVar1 = 5;
  }
  else if (param_2 == 0x1cc) {
    iVar1 = 6;
  }
  else if (param_2 == 0x1cd) {
    iVar1 = 7;
  }
  else if (param_2 == 500) {
    iVar1 = 8;
  }
  else {
    if (param_2 != 0x1f7) {
      return 0xffffffea;
    }
    iVar1 = 9;
  }
  snprintf(acStack_1018,0x1000,"RTSP/1.0 %d %s\r\n",param_2,(char *)(&DAT_000e3204)[iVar1 * 2]);
  av_strlcatf(acStack_1018,0x1000,"CSeq: %d\r\n",param_4);
  av_strlcatf(acStack_1018,0x1000,"Server: %s\r\n",&DAT_000be1a0);
  if (param_3 != 0) {
    av_strlcat(acStack_1018,param_3,0x1000);
  }
  av_strlcat(acStack_1018,"\r\n",0x1000);
  sVar2 = strlen(acStack_1018);
  ffurl_write(*(undefined4 *)(param_1 + 4),acStack_1018,sVar2);
  return 0;
}
