// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8b9a
// 地址：0xf8b9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000f8b9a(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(&DAT_00056f24 + param_5 * 8);
  iVar7 = *(int *)(&DAT_00056f28 + param_5 * 8);
  uVar6 = 0;
  if (1 < param_4 + 1U) {
    puVar4 = (undefined1 *)(param_3 + 1);
    uVar5 = param_4 + 1U >> 1;
    do {
      bVar2 = *param_1;
      bVar3 = *param_2;
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar6 = uVar6 + iVar8 * (uint)*pbVar1 + iVar7 * (uint)param_2[1];
      *puVar4 = (char)uVar6;
      uVar6 = (uVar6 >> 8) + iVar8 * (uint)bVar2 + iVar7 * (uint)bVar3;
      puVar4[-1] = (char)uVar6;
      uVar6 = uVar6 >> 8;
      param_2 = param_2 + 2;
      puVar4 = puVar4 + 2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return uVar6;
}
