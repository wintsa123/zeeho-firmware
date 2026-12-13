// 功能：功能未能确认；可见对 CARRY4、__page_check_address 的调用。
// 名称：page_mapped_in_vma
// 地址：0xc0481908
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_mapped_in_vma(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_c [4];

  uVar2 = (*(int *)(param_1 + 8) - param_2[0x13]) * 0x1000;
  uVar3 = *param_2 + uVar2;
  if ((!CARRY4(*param_2,uVar2)) && (uVar3 < param_2[1])) {
    iVar1 = __page_check_address(param_1,param_2[8],uVar3,auStack_c,1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
