// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010de0、direct_messages_error，使用字符串 "IDirectFBVideoProvider_GIF: "error in reading…"，并访问全局量 DAT_000230bc，根据条件分支处理。
// 名称：FUN_000116a8
// 地址：0x116a8
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

uint FUN_000116a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_11 [5];

  iVar1 = FUN_00010de0(param_1,local_11,1);
  if (iVar1 == 0) {
    DAT_000230bc = (uint)(local_11[0] == 0);
    if (local_11[0] == 0) {
      return 0;
    }
    iVar1 = FUN_00010de0(param_1,param_2,local_11[0]);
    if (iVar1 == 0) {
      return (uint)local_11[0];
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("IDirectFBVideoProvider_GIF: \"error in reading DataBlock\"!\n");
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_error("IDirectFBVideoProvider_GIF: \"error in getting DataBlock size\"!\n");
    return 0xffffffff;
  }
  return 0xffffffff;
}
