// 功能：功能未能确认；可见对 vm_munmap 的调用。
// 名称：_UnmapUserLogical
// 地址：0xc056fe70
// 组件：Linux
// 反编译器：Ghidra 12.2

void _UnmapUserLogical(void)

{
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x178) == 0) {
    return;
  }
  vm_munmap();
  return;
}
