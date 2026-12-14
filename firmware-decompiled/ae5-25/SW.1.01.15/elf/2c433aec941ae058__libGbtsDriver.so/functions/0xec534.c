// 功能：QCA6125 补丁 0x26eb4，从输入 +6 解析最多五组编号与值，小于 0x36 的编号用于更新配置，0x1a 与 0x16 有额外处理。
// 名称：FUN_000ec534
// 地址：0xec534
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26eb4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ec534(int param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;

  iVar3 = _DAT_00026fdc;
  bVar6 = 0;
  pbVar4 = (byte *)(param_1 + 6);
  if ((*(char *)(_DAT_00026fc0 + 0x1c) != '\0') && (*(char *)(_DAT_00026fc4 + 2) == '\0')) {
    cVar2 = *(char *)(_DAT_00026fe0 + 0x18);
    do {
      uVar5 = (uint)*pbVar4;
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 2;
      if (uVar5 == 0xff) {
        return;
      }
      if (uVar5 < 0x36) {
        *(byte *)(iVar3 + uVar5 + 0x2a4) = *pbVar1;
        if (uVar5 == 0x1a) {
          *(undefined1 *)(iVar3 + 0x2be) = 0x7b;
        }
        else if ((uVar5 == 0x16) && (cVar2 == '\x02')) {
          *(undefined1 *)(iVar3 + 0x2ba) = 0xbe;
        }
      }
      bVar6 = bVar6 + 1;
    } while (bVar6 < 5);
  }
  return;
}
