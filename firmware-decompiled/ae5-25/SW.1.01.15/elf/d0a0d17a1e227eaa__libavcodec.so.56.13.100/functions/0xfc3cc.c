// 功能：功能未能确认；可见调用方 avpriv_flac_parse_streaminfo。
// 名称：FUN_000fc3cc
// 地址：0xfc3cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fc3cc(int param_1)

{
  undefined8 uVar1;

  uVar1 = 0;
  if (*(uint *)(param_1 + 0x1a0) < 9) {
    uVar1 = *(undefined8 *)(&DAT_00438398 + (*(uint *)(param_1 + 0x1a0) - 1) * 8);
  }
  *(undefined8 *)(param_1 + 0x1c0) = uVar1;
  return;
}
