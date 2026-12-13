// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_remove_ext_cap_info
// 地址：0x2453e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_remove_ext_cap_info(char *param_1,undefined1 *param_2,uint param_3)

{
  char *pcVar2;
  char *pcVar1;
  uint uVar3;

  param_1[param_3 >> 3] = param_1[param_3 >> 3] & ~(byte)(1 << (param_3 & 7));
  uVar3 = 0;
  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      uVar3 = (int)pcVar1 - (int)param_1 & 0xff;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_1 + 10);
  *param_2 = (char)uVar3;
  return;
}
