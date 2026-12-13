// 功能：功能未能确认；可见循环处理逻辑。
// 名称：getUsedHfConnections
// 地址：0x17d794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017d7de) */

void getUsedHfConnections(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(byte *)(param_1 + 0x42) != 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar1 = iVar2 + (short)(ushort)*(byte *)(param_1 + 0x42) * 0xe8;
    do {
      iVar2 = iVar2 + 0xe8;
    } while (iVar2 != iVar1);
  }
  return;
}
