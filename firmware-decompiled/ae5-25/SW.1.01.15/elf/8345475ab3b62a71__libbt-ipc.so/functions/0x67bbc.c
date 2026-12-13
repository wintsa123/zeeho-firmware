// 功能：功能未能确认；可见将 param_1 写入 DAT_00162c9f 的操作。
// 名称：lib_avdtp_set_max_bitpool
// 地址：0x67bbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_set_max_bitpool(undefined1 param_1)

{
  undefined4 uVar1;

  if (DAT_00162c98 == 1) {
    uVar1 = 0;
    DAT_00162c9f = param_1;
  }
  else {
    uVar1 = 0x58;
  }
  return uVar1;
}
