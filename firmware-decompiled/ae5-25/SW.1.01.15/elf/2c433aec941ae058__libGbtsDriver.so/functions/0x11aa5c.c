// 功能：QCA6125 补丁 0x553dc，反复逻辑右移直到输入为零，返回最高置位的零基编号，输入零时返回 0xff。
// 名称：FUN_0011aa5c
// 地址：0x11aa5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x553dc 独立重导。正文中的绝对地址按内层镜像解释。
char FUN_0011aa5c(uint param_1)

{
  char cVar1;

  cVar1 = '\0';
  if (param_1 == 0) {
    return -1;
  }
  while (param_1 = param_1 >> 1, param_1 != 0) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}
