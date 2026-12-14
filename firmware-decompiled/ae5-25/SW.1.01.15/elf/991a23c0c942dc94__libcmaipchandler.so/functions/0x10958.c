// 功能：实现 IPC_CmaCallBk_UbootBufUseDone_Handler：处理相关业务逻辑；调用 system，使用字符串 "echo 0 > /sys/devices/virtual/misc/chunkmem/f…"，根据条件分支处理，读写参数对象字段。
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
