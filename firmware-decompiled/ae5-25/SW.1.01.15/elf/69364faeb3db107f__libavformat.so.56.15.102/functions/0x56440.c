// 功能：功能未能确认；可见对 ffurl_write、strerror 的调用。
// 名称：FUN_00056440
// 地址：0x56440
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00056440(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar4 = (int)param_1[2] - (int)(param_1 + 3);
  uVar6 = iVar4 + 7U & 0xfffffff8;
  iVar7 = uVar6 - 0x10;
  param_1[5] = iVar7;
  iVar5 = uVar6 - 9;
  if (-1 < iVar7) {
    iVar5 = iVar7;
  }
  param_1[7] = iVar5 >> 3;
  param_1[0xb] = (iVar5 >> 3) + -2;
  memset((void *)param_1[2],0,uVar6 - iVar4);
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
