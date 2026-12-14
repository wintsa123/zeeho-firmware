// 功能：QCA6125 补丁 0x33000，把输出首字节置零，再经 0x14288 槽填充余下数据，返回加一后的 16 位长度。
// 名称：FUN_000f8680
// 地址：0xf8680
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33000 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f8680(undefined1 *param_1,int param_2)

{
  *param_1 = 0;
  (*(code *)*_DAT_000333a8)(param_1 + 1,param_2);
  return param_2 + 1U & 0xffff;
}
