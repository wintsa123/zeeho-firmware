// 功能：功能未能确认。
// 名称：current_umask
// 地址：0xc04ae750
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 current_umask(void)

{
  undefined1 uStack00000000;

  return *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x32c) + 8)
  ;
}
