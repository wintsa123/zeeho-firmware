// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fda52
// 地址：0x3fda52
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003fda52(int param_1)

{
  byte *pbVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;

  cVar2 = DAT_4dcd001d;
  bVar5 = 0;
  pbVar3 = (byte *)(param_1 + 6);
  if ((DAT_b9a0001d != '\0') && (DAT_3f840003 == '\0')) {
    do {
      uVar4 = (uint)*pbVar3;
      pbVar1 = pbVar3 + 1;
      pbVar3 = pbVar3 + 2;
      if (uVar4 == 0xff) {
        return;
      }
      if (uVar4 < 0x36) {
        *(byte *)(uVar4 + 0x7f3002a5) = *pbVar1;
        if (uVar4 == 0x1a) {
          DAT_7f3002bf = 0x7b;
        }
        else if ((uVar4 == 0x16) && (cVar2 == '\x02')) {
          DAT_7f3002bb = 0xbe;
        }
      }
      bVar5 = bVar5 + 1;
    } while (bVar5 < 5);
  }
  return;
}
