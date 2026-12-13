// 功能：功能未能确认；可见对 gettext 的调用。
// 名称：FUN_0000c788
// 地址：0xc788
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c788(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_0000c4f4(param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x34));
  if (iVar1 == 0) {
    FUN_0000a738(&DAT_0000fbe0);
    uVar2 = gettext("Could not change playback rate to %.2f");
    FUN_0000a738((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
    FUN_0000a738(&DAT_0000ff24);
  }
  else {
    uVar2 = gettext("Playback rate: %.2f");
    FUN_0000a738((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
    FUN_0000a738("                               \n");
  }
  return;
}
