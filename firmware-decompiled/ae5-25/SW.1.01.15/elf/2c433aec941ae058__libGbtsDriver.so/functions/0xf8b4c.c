// 功能：QCA6125 补丁 0x334cc，每轮从两个输入各取一对值，按第三和第四参数加权累加，右移八位保留余量并交错写回。
// 名称：FUN_000f8b4c
// 地址：0xf8b4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x334cc 独立重导。正文中的绝对地址按内层镜像解释。
uint FUN_000f8b4c(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = 0;
  if (1 < param_6 + 1U) {
    puVar4 = (undefined1 *)(param_5 + 1);
    uVar6 = param_6 + 1U >> 1;
    do {
      bVar2 = *param_1;
      bVar3 = *param_2;
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar5 = uVar5 + param_3 * (uint)*pbVar1 + param_4 * (uint)param_2[1];
      *puVar4 = (char)uVar5;
      uVar5 = (uVar5 >> 8) + param_3 * (uint)bVar2 + param_4 * (uint)bVar3;
      puVar4[-1] = (char)uVar5;
      uVar5 = uVar5 >> 8;
      param_2 = param_2 + 2;
      puVar4 = puVar4 + 2;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return uVar5;
}
