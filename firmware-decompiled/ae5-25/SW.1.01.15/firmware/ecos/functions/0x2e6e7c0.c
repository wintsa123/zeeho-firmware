// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e6e7c0
// 地址：0x2e6e7c0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e6e7c0(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;

  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    if (cVar1 != cVar2) {
      if (cVar2 != '\0') {
        return false;
      }
      if (cVar1 == '/') {
        return true;
      }
      break;
    }
  } while (cVar1 != '\0');
  return cVar1 == '\0';
}
