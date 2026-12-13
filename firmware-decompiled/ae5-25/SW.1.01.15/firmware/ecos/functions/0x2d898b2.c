// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x99 处的操作。
// 名称：FUN_ram_02d898b2
// 地址：0x2d898b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d898b2(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  bVar2 = 0;
  if (param_3 != -1) {
    bVar2 = (byte)((uint)param_3 >> 0x10) & 1;
  }
  iVar3 = *(int *)(iVar1 + 0x178);
  if (iVar3 != 0) {
    *(char *)(iVar3 + 0x98) = (char)param_3;
    *(byte *)(iVar3 + 0x9a) = bVar2;
  }
  if (*(int *)(param_2 + 4) == 2) {
    iVar1 = *(int *)(iVar1 + 0x17c);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x184);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x99) = 0;
    *(char *)(iVar1 + 0x98) = (char)param_3;
    *(byte *)(iVar1 + 0x9a) = bVar2;
  }
  return;
}
