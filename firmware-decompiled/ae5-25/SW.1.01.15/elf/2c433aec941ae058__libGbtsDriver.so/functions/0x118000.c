// 功能：QCA6125 补丁 0x52980，按输入编号清空 16 字节统计项，结合当前时间与 0x57808 的 +4 字段计算并保存下次到期时刻。
// 名称：FUN_00118000
// 地址：0x118000
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52980 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118000(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)(param_1 * 0x10 + _DAT_00052b54);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = (*(code *)*_DAT_00052b44)();
  iVar2 = func_0x00055404((uint)*(ushort *)(_DAT_00052b58 + 4) << 5,10);
  puVar3[2] = iVar1 + iVar2 & 0xfffffff;
  return;
}
