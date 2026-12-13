// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010c5b0
// 地址：0x10c5b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010c5b0(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = *(char *)(param_1 + 4);
  if (*(char *)(param_1 + 0x14) == 'F') {
    (*(code *)0x5f726576)();
    *(undefined4 *)(cVar1 * 0x7c + DAT_00057954 + 0x34) = 0;
  }
  else {
    iVar2 = cVar1 * 0xe8;
    (*(code *)s_CsrTransportBcspStop_00013310._16_4_)
              (*(undefined4 *)(iVar2 + _DAT_00000188 + 0x70),*(undefined4 *)(_DAT_00000ae4 + 0x10));
    (*(code *)0x72646441)(*(undefined4 *)(iVar2 + _DAT_00000188 + 0x70),_DAT_00000ae4);
  }
  return 0;
}
