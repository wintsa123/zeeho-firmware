// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c4f4、FUN_0000a738、gettext，使用字符串 "Could not change playback rate to %.2f"，并访问全局量 DAT_0000fbe0，根据条件分支处理。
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
