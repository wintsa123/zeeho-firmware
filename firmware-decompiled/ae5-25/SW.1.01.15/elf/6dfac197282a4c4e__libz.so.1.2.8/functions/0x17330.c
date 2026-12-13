// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：gzerror
// 地址：0x17330
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

char * gzerror(int param_1,undefined4 *param_2)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x10) != 0x1c4f) && (*(int *)(param_1 + 0x10) != 0x79b1)) {
      return (char *)0x0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x5c);
    }
    if (*(int *)(param_1 + 0x5c) == -4) {
      return "out of memory";
    }
    pcVar1 = *(char **)(param_1 + 0x60);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
  }
  return pcVar1;
}
