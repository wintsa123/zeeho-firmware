// 功能：QCA6125 补丁 0x53090，将 0x58f5c 的四个字清零，用当前时间和 0x57808 的 +8 参数计算低 28 位的下一时刻。
// 名称：FUN_00118710
// 地址：0x118710
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x53090 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118710(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = _DAT_000533f8;
  *_DAT_000533f8 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iVar2 = (*(code *)*_DAT_00053404)();
  iVar3 = func_0x00055404((uint)*(ushort *)(_DAT_00053408 + 8) << 5,10);
  puVar1[2] = iVar2 + iVar3 & 0xfffffff;
  return;
}
