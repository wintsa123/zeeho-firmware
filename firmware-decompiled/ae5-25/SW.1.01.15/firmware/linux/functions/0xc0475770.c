// 功能：结束借用地址空间：把当前任务的 mm 置空（use_mm 的逆操作）。
// 名称：unuse_mm
// 地址：0xc0475770
// 组件：Linux
// 反编译器：Ghidra 12.2

void unuse_mm(void)

{
  undefined1 uStack00000000;

  *(undefined4 *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x178) = 0;
  return;
}
