// 功能：功能未能确认。
// 名称：IPC_ServerIsReady
// 地址：0x11144
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

undefined4 IPC_ServerIsReady(uint param_1)

{
  undefined4 uVar1;

  if (7 < param_1) {
    return 0xfffffffc;
  }
  if ((1 << (param_1 & 0xff) & DAT_000228cc) == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
