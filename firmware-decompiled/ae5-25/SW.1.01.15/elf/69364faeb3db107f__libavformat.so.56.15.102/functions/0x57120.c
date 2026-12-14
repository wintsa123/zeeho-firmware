// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl_write、strerror、av_log、d，使用字符串 "The server closed the connection"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057120
// 地址：0x57120
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00057120(undefined4 *param_1)

{
  undefined4 *__s;
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  __s = param_1 + 0xf;
  iVar4 = (int)__s - (int)(param_1 + 3);
  uVar6 = iVar4 + 7U & 0xfffffff8;
  *(undefined1 *)(param_1 + 6) = 0x4d;
  *(undefined1 *)((int)param_1 + 0x19) = 0x4d;
  iVar7 = uVar6 - 0x10;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(param_1 + 4) = 0xce;
  *(undefined1 *)((int)param_1 + 0x13) = 0xb0;
  *(undefined1 *)((int)param_1 + 0x11) = 0xfa;
  *(undefined1 *)((int)param_1 + 0x1b) = 0x20;
  *(undefined1 *)((int)param_1 + 0x1a) = 0x53;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  iVar5 = uVar6 - 9;
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  *(undefined1 *)((int)param_1 + 0x12) = 0xb;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  iVar8 = param_1[0x408c];
  param_1[0x408c] = iVar8 + 1;
  param_1[8] = iVar8;
  *(undefined1 *)(param_1 + 0xe) = 0xb;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0x18;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 3;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0xf0;
  *(undefined1 *)((int)param_1 + 0x35) = 0xf0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0xf0;
  *(undefined1 *)((int)param_1 + 0x3a) = 4;
  param_1[7] = iVar5 >> 3;
  param_1[0xb] = (iVar5 >> 3) + -2;
  param_1[5] = iVar7;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  param_1[2] = __s;
  memset(__s,0,uVar6 - iVar4);
  uVar1 = ffurl_write(*param_1,param_1 + 3,uVar6);
  if (uVar6 == uVar1) {
    uVar2 = 0;
  }
  else {
    if ((int)uVar1 < 0) {
      pcVar3 = strerror(-uVar1);
    }
    else {
      pcVar3 = "The server closed the connection";
    }
    av_log(0,0x10,"Failed to write data of length %d: %d (%s)\n",uVar6,uVar1,pcVar3);
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
