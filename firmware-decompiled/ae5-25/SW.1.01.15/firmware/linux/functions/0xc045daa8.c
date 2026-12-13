// 功能：功能未能确认；可见对 delayacct_end 的调用。
// 名称：__delayacct_freepages_end
// 地址：0xc045daa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delayacct_freepages_end(void)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x448);
  delayacct_end(iVar1 + 0x28,iVar1 + 0x30,iVar1 + 0x38);
  return;
}
