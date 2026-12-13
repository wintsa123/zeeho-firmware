// 功能：功能未能确认；可见对 system 的调用。
// 名称：FUN_0002338c
// 地址：0x2338c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0002338c(void)

{
  undefined1 auStack_20 [24];

  FUN_00017c9c(auStack_20,"DhcpController","DhcpController","stopDhcpClient",0);
  system("killall udhcpc");
  FUN_00017d80(auStack_20);
  return 0;
}
