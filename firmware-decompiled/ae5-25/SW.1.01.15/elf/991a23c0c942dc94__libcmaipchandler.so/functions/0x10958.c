// 功能：功能未能确认；可见对 system 的调用。
// 名称：IPC_CmaCallBk_UbootBufUseDone_Handler
// 地址：0x10958
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_CmaCallBk_UbootBufUseDone_Handler(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = system("echo 0 > /sys/devices/virtual/misc/chunkmem/free_protected");
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  return 0;
}
