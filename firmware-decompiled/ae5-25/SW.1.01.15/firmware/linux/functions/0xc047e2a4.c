// 功能：功能未能确认；可见对 __vma_link_list、__vma_link_rb 的调用。
// 名称：vma_link
// 地址：0xc047e2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_link(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x50) == 0) {
    __vma_link_list();
    __vma_link_rb(param_1,param_2,param_4,param_5);
    __vma_link_file(param_2);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    return;
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x50) + 0x8c);
  iVar1 = iVar2 + 0x14;
  down_write(iVar1);
  __vma_link_list(param_1,param_2,param_3,param_5);
  __vma_link_rb(param_1,param_2,param_4,param_5);
  __vma_link_file(param_2);
  if (iVar2 != 0) {
    up_write(iVar1);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  return;
}
