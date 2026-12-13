// 功能：功能未能确认；可见对 setsockopt、__errno_location 的调用。
// 名称：FUN_0005866a
// 地址：0x5866a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005866a(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  if (param_2 < 3) {
    iVar1 = setsockopt(*param_1,1,0x1a,(&PTR_DAT_000a5fe0)[param_2],8);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(5,"l2_packet_linux: setsockopt(SO_ATTACH_FILTER) failed: %s",pcVar3);
  }
  return 0xffffffff;
}
