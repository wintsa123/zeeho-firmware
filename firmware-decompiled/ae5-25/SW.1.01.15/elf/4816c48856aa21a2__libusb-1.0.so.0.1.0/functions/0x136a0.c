// 功能：功能未能确认；可见对 read 的调用。
// 名称：FUN_000136a0
// 地址：0x136a0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000136a0(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined1 uStack_9;

  sVar1 = read(*(int *)(param_1 + 8),&uStack_9,1);
  if (sVar1 == 1) {
    uVar2 = 0;
  }
  else {
    FUN_00013230(param_1,2,"usbi_clear_event","internal signalling read failed");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
