// 功能：QCA6125 补丁 0x51748，通过 0x13b00 取得掩码，按第二参数选择四字节记录，检查状态后合并掩码并更新首字段。
// 名称：FUN_00116dc8
// 地址：0x116dc8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51748 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00116dc8(short *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  bVar4 = (*(code *)*_DAT_000519f8)();
  iVar3 = _DAT_000519fc;
  sVar2 = *param_1;
  param_2 = param_2 * 4;
  iVar5 = param_2 + *(int *)(_DAT_000519fc + 0x18);
  bVar1 = *(byte *)(iVar5 + 2);
  if (((bVar1 & bVar4) == 0) || (*(short *)(*(int *)(_DAT_000519fc + 0x18) + param_2) != sVar2)) {
    if ((*(byte *)(param_1 + 2) & 0x7f) >> 5 == 0) {
      *(byte *)(iVar5 + 2) = bVar1 | bVar4;
      *(short *)(*(int *)(iVar3 + 0x18) + param_2) = sVar2;
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
