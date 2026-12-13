// 功能：功能未能确认；可见循环处理逻辑。
// 名称：getUsedHsConnections
// 地址：0x17d7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017d84a) */

void getUsedHsConnections(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x42);
  uVar3 = (uint)*(byte *)(param_1 + 0x43) + (uint)bVar1;
  if (bVar1 < uVar3) {
    iVar2 = *(int *)(param_1 + 0x20) + (short)(ushort)bVar1 * 0xe8;
    do {
      iVar2 = iVar2 + 0xe8;
    } while (iVar2 != *(int *)(param_1 + 0x20) + uVar3 * 0xe8);
  }
  return;
}
