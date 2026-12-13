// 功能：移除 vm_area。
// 名称：remove_vm_area
// 地址：0xc0483908
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 remove_vm_area(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = _DAT_c0842524;
  if (_DAT_c0842524 == 0) {
    uVar3 = 0;
  }
  else {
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
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      if ((*(uint *)(iVar2 + 8) & 4) != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x24);
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffffffb;
        free_unmap_vmap_area();
      }
    }
  }
  return uVar3;
}
