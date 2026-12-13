// 功能：功能未能确认；可见对 sp_chunk_free、set_page_attr 的调用。
// 名称：sp_chunk_free_cache
// 地址：0xc04167ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_chunk_free_cache(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  sp_chunk_free();
  if (0 < param_2) {
    iVar2 = 0;
    do {
      iVar1 = param_1 + iVar2;
      iVar2 = iVar2 + 0x1000;
      set_page_attr(iVar1,0x66f);
    } while (iVar2 < param_2);
  }
  return;
}
