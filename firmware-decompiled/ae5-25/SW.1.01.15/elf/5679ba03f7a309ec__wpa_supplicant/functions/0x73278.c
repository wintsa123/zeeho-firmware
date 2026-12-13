// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00073278
// 地址：0x73278
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073278(int param_1)

{
  char *pcVar1;

  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      return 0;
    }
  } while (pcVar1 != (char *)(param_1 + 0xf));
  return 1;
}
