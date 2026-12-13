// 功能：功能未能确认；可见对 page_mapping 的调用。
// 名称：PageMovable
// 地址：0xc04770b8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool PageMovable(int param_1)

{
  int iVar1;

  if ((((*(uint *)(param_1 + 4) & 3) == 2) && (iVar1 = page_mapping(), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x2c) != 0)) {
    return *(int *)(*(int *)(iVar1 + 0x2c) + 0x34) != 0;
  }
  return false;
}
