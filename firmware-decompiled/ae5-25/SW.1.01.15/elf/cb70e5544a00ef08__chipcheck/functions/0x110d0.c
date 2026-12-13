// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：FUN_000110d0
// 地址：0x110d0
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_000110d0(void)

{
  undefined4 uVar1;
  ushort local_12 [4];
  undefined1 local_9;

  local_9 = 0x59;
  FUN_0001333c(0x59);
  FUN_00013398();
  usleep(100000);
  FUN_00013370();
  FUN_0001105c(local_12);
  printf("chip_read_local_version chipid 0x%x!\r\n",(uint)local_12[0]);
  if (local_12[0] == 0x8821) {
    puts("RG450 module");
    uVar1 = 1;
  }
  else if ((local_12[0] == 0x8723) || (local_12[0] == 0x8733)) {
    puts("BW2231 module");
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
