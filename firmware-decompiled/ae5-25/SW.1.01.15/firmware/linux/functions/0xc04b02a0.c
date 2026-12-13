// 功能：功能未能确认；可见对 alloc_buffer_head、set_bh_page 的调用。
// 名称：alloc_page_buffers
// 地址：0xc04b02a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_page_buffers(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  while( true ) {
    if (0x1000 - param_2 < 0) {
      return 0;
    }
    iVar2 = 0;
    iVar3 = 0x1000 - param_2;
    while (iVar1 = alloc_buffer_head(0x2400040), iVar1 != 0) {
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
      *(int *)(iVar1 + 0x18) = param_2;
      set_bh_page(iVar1,param_1,iVar3);
      iVar3 = iVar3 - param_2;
      iVar2 = iVar1;
      if (iVar3 < 0) {
        return iVar1;
      }
    }
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 4);
      free_buffer_head(iVar2);
      iVar2 = iVar3;
    }
    if (param_3 == 0) break;
    free_more_memory();
  }
  return 0;
}
