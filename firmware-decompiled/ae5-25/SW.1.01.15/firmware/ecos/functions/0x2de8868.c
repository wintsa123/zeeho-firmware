// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02de8868
// 地址：0x2de8868
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8868(char *param_1,int param_2,int *param_3)

{
  char *pcVar2;
  char *pcVar1;

  *param_3 = 0;
  if ((param_1 != (char *)0x0) && (4 < param_2)) {
    pcVar2 = param_1;
    do {
      pcVar1 = pcVar2 + 1;
      if ((((*pcVar2 == '\0') && (*pcVar1 == '\0')) && (pcVar2[2] == '\x01')) &&
         (pcVar2[3] == -0x46)) {
        return 0;
      }
      *param_3 = *param_3 + 1;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_1 + param_2);
  }
  return 0xffffffff;
}
