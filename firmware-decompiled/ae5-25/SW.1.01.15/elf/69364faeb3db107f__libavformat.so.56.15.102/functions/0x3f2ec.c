// 功能：功能未能确认；可见对 ffurl_write、av_log 的调用。
// 名称：FUN_0003f2ec
// 地址：0x3f2ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003f2ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = ffurl_write(*(undefined4 *)(iVar2 + 4),"ABOR\r\n",6,param_4,param_4);
  if (iVar1 < 1) {
    FUN_0002d5a8(iVar2 + 4);
    FUN_0002d5a8(iVar2 + 8);
    *(undefined8 *)(iVar2 + 0x16a8) = 0;
    *(undefined4 *)(iVar2 + 0x16bc) = 4;
    iVar1 = FUN_0003f024(param_1);
    if (iVar1 < 0) {
      av_log(param_1,0x10,"Reconnect failed.\n");
      return iVar1;
    }
  }
  else {
    FUN_0002d5a8(iVar2 + 8);
    *(undefined8 *)(iVar2 + 0x16a8) = 0;
    *(undefined4 *)(iVar2 + 0x16bc) = 4;
    iVar1 = FUN_0003e9e8(iVar2,0,&DAT_000b3700);
    if (iVar1 < 0xe1) {
      FUN_0002d5a8(iVar2 + 4);
      iVar1 = FUN_0003f024(param_1);
      if (iVar1 < 0) {
        av_log(param_1,0x10,"Reconnect failed.\n");
        return iVar1;
      }
    }
  }
  return 0;
}
