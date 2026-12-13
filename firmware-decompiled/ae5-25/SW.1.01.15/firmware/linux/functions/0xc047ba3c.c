// 功能：功能未能确认；可见对 __pte_alloc 的调用。
// 名称：__get_locked_pte
// 地址：0xc047ba3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __get_locked_pte(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_2 >> 0x15;
  iVar3 = *(int *)(param_1 + 0x24);
  iVar1 = iVar3 + uVar4 * 8;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar3 + uVar4 * 8);
  if (uVar2 == 0) {
    iVar1 = __pte_alloc(param_1,iVar1,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = *(uint *)(iVar3 + uVar4 * 8);
  }
  *param_3 = param_1 + 0x38;
  return (uVar2 & 0xfffff000) + 0x7f000000 + ((param_2 & 0x1fffff) >> 0xc) * 4;
}
