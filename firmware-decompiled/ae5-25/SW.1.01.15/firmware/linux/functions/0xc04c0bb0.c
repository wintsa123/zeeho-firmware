// 功能：功能未能确认；可见对 vm_mmap、vm_munmap 的调用。
// 名称：elf_map
// 地址：0xc04c0bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint elf_map(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  param_2 = param_2 & 0xfffff000;
  uVar1 = *(uint *)(param_3 + 8) & 0xfff;
  uVar2 = *(int *)(param_3 + 0x10) + 0xfff + uVar1 & 0xfffff000;
  if (uVar2 != 0) {
    if (param_6 == 0) {
      uVar1 = vm_mmap(param_1,param_2,uVar2);
      return uVar1;
    }
    uVar3 = param_6 + 0xfffU & 0xfffff000;
    param_2 = vm_mmap(param_1,param_2,uVar3,param_4,param_5,*(int *)(param_3 + 4) - uVar1);
    if (param_2 < 0xbf000000) {
      vm_munmap(uVar2 + param_2,uVar3 - uVar2);
      return param_2;
    }
  }
  return param_2;
}
