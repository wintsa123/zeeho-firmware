// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：rtw_bmp_not_empty
// 地址：0x41d98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_bmp_not_empty(char *param_1,int param_2)

{
  char *pcVar2;
  char *pcVar1;

  if (param_2 == 0) {
    return 0;
  }
  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      return 1;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_1 + param_2);
  return 0;
}
