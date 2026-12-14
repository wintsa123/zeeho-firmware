// 功能：按字节数分配页：用 LZCOUNT 计算所需 order 后调用 __get_free_pages，并调用 make_alloc_exact 拆分释放多余页。
// 名称：alloc_pages_exact
// 地址：0xc0467e54
// 组件：Linux
// 反编译器：Ghidra 12.2

void alloc_pages_exact(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0x20 - LZCOUNT(param_1 - 1U >> 0xc);
  uVar1 = __get_free_pages(param_2,iVar2);
  make_alloc_exact(uVar1,iVar2,param_1,param_4);
  return;
}
