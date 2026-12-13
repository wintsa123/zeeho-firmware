// 功能：功能未能确认；可见循环处理逻辑。
// 名称：Nvs_GetFreeListEntry
// 地址：0x101838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010186c) */

void Nvs_GetFreeListEntry(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_0047a7c0)[iVar1] == '\0') {
      return;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 != 10);
  return;
}
