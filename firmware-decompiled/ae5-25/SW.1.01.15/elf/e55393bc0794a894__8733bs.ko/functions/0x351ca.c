// 功能：功能未能确认；可见对 rx_ampdu_apply_sta_tid 的调用。
// 名称：rx_ampdu_apply_sta
// 地址：0x351ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char rx_ampdu_apply_sta(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  uVar2 = 0;
  cVar3 = '\0';
  do {
    iVar1 = rx_ampdu_apply_sta_tid(param_1,param_2,uVar2 & 0xff,param_3,param_4);
    if (iVar1 != 0) {
      cVar3 = cVar3 + '\x01';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x10);
  return cVar3;
}
