// 功能：功能未能确认；可见对 rtw_wep_encrypt、rtw_tkip_encrypt 的调用。
// 名称：FUN_00055376
// 地址：0x55376
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00055376(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 10) != '\0') {
    switch(*(undefined1 *)(param_2 + 0x21)) {
    case 1:
    case 5:
      rtw_wep_encrypt();
      break;
    case 2:
      rtw_tkip_encrypt();
      break;
    case 4:
    case 0x14:
      rtw_aes_encrypt();
      break;
    case 7:
    case 0x17:
      rtw_gcmp_encrypt();
    }
  }
  return 1;
}
