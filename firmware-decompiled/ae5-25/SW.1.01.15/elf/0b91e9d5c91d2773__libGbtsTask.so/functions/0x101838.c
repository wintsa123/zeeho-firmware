// 功能：实现 Nvs_GetFreeListEntry：清理、释放相关资源或注销对象；调用 block，操作全局量 DAT_0047a7c0，根据条件分支处理，包含循环遍历。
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
