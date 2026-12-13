// 功能：功能未能确认；可见对 inet_putpeer 的调用。
// 名称：ip4_frag_free
// 地址：0xc0653fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_frag_free(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  inet_putpeer();
  return;
}
