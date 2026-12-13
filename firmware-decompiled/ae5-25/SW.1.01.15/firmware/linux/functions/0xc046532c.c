// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// 名称：split_page
// 地址：0xc046532c
// 组件：Linux
// 反编译器：Ghidra 12.2

void split_page(int param_1,uint param_2)

{
  int iVar1;

  if (1 << (param_2 & 0xff) < 2) {
    return;
  }
  iVar1 = param_1 + 0x20;
  do {
    *(undefined4 *)(iVar1 + 0x10) = 1;
    iVar1 = iVar1 + 0x20;
  } while (iVar1 != param_1 + (0x20 << (param_2 & 0xff)));
  return;
}
