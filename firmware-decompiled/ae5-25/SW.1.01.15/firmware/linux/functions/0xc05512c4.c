// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：tty_name
// 地址：0xc05512c4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * tty_name(int param_1)

{
  if (param_1 == 0) {
    return "NULL tty";
  }
  return (char *)(param_1 + 0xcc);
}
