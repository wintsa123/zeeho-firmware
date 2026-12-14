// 功能：实现 IPC_MBFunctionCall：处理相关业务逻辑；调用 ipc_mmap、usleep、puts，使用字符串 "write IPC HW timeout!"，并访问全局量 DAT_000220a8，根据条件分支处理。
// 名称：IPC_MBFunctionCall
// 地址：0x1128c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MBFunctionCall(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_000220a8 == 0) && (DAT_000220a8 = ipc_mmap(0x9c008100,0x80), DAT_000220a8 == 0)) {
    return 0xfffffffe;
  }
  if (param_1 < 8) {
    iVar2 = 0x1f5;
    do {
      if ((1 << (param_1 + 0x18 & 0xff) & *(uint *)(DAT_000220a8 + 4)) == 0) goto LAB_000112e8;
      usleep(1000);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puts("write IPC HW timeout!");
LAB_000112e8:
    uVar1 = 0;
    *(undefined4 *)(DAT_000220a8 + (param_1 + 0x18) * 4) = param_2;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
