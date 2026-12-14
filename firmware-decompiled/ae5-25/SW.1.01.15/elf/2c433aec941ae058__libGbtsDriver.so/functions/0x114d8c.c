// 功能：QCA6125 补丁 0x4f70c，将两个输入相加后保留 28 位并向下四字节对齐，第三参数非零时用 0x10e3c 槽补充计时换算。
// 名称：FUN_00114d8c
// 地址：0x114d8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f70c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00114d8c(int param_1,int param_2,int param_3)

{
  uint uStack_10;
  undefined2 uStack_c;

  uStack_10 = param_1 + param_2 & _DAT_0004f980;
  uStack_c = 0;
  if (param_3 != 0) {
    (*(code *)*_DAT_0004f988)(&uStack_10,*(int *)(_DAT_0004f984 + 0x10) + 0x14);
  }
  return uStack_10;
}
