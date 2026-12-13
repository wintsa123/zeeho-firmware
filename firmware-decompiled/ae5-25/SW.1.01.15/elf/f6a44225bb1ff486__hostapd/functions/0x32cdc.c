// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00032cdc
// 地址：0x32cdc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00032cdc(uint param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_2 + param_1);
  do {
    if ((int)(pcVar2 + ~param_1) < 0) {
      return;
    }
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
    *pcVar2 = cVar1 + '\x01';
  } while ((char)(cVar1 + '\x01') == '\0');
  return;
}
