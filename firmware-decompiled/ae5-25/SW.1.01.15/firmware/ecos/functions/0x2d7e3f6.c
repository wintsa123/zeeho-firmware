// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d7e3f6
// 地址：0x2d7e3f6
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d7e3f6(int param_1)

{
  char *pcVar1;

  if (param_1 - 1U < 0xfffffffe) {
    if (param_1 == 0) {
      return false;
    }
    pcVar1 = *(char **)(param_1 + 0xcc);
    if ((pcVar1 == (char *)0x0) && (pcVar1 = *(char **)(param_1 + 0xdc), pcVar1 == (char *)0x0)) {
      return false;
    }
    if (*pcVar1 == '\x02') {
      if (pcVar1[1] == '\0') {
        param_1 = param_1 + 0x5c;
      }
      else {
        if (pcVar1[1] != '\x01') {
          return false;
        }
        param_1 = param_1 + 0x88;
      }
      if (*(undefined1 **)(param_1 + 4) == &LAB_ram_02d80416) {
        if (*(short *)(param_1 + 8) == 0) {
          return *(short *)(param_1 + 10) != 0;
        }
        return true;
      }
    }
  }
  return false;
}
