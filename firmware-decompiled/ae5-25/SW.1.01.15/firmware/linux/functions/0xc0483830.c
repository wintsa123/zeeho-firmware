// 功能：查找 vm_area。
// 名称：find_vm_area
// 地址：0xc0483830
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 find_vm_area(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_c0842524;
  if (_DAT_c0842524 == 0) {
    return 0;
  }
  do {
    if (param_1 < *(uint *)(iVar1 + -0xc)) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      if (param_1 < *(uint *)(iVar1 + -8)) {
        iVar2 = iVar1 + -0xc;
        break;
      }
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = 0;
  } while (iVar1 != 0);
  if ((iVar2 == 0) || ((*(uint *)(iVar2 + 8) & 4) == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x24);
}
