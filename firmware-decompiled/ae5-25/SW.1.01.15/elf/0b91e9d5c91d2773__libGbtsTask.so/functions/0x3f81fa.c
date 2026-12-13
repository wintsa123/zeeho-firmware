// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f81fa
// 地址：0x3f81fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003f81fa(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;

  if (DAT_01b4001f != '\0') {
    uVar3 = 0;
    puVar2 = (undefined1 *)(param_1 + 2);
    cVar4 = DAT_01b4001f;
    do {
      if ((((((uint)*(byte *)(param_1 + 0x3d) & 1 << (uVar3 & 0xff)) == 0) ||
           (*(int *)(&DAT_02600001 + uVar3 * 0x28) == 0)) ||
          (bVar1 = *(byte *)(*(int *)(&DAT_02600001 + uVar3 * 0x28) + 0x2b6),
          -1 < (int)((uint)bVar1 << 0x1e))) || ((bVar1 & 1) == 0)) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
      }
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 + 1;
      cVar4 = cVar4 + -1;
    } while (cVar4 != '\0');
  }
  return;
}
