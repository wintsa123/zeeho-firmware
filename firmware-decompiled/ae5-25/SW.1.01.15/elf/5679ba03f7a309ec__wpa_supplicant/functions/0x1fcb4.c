// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001fcb4
// 地址：0x1fcb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fcb4(int param_1)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return 0;
    }
  } while ((cVar1 != '\n') && (cVar1 != '\r'));
  return 1;
}
