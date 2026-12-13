// 功能：功能未能确认；可见对 valid_mmap_phys_addr_range、phys_mem_access_prot_allowed 的调用。
// 名称：mmap_mem
// 地址：0xc05682a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mmap_mem(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_2[0x13] * 0x1000;
  iVar4 = param_2[1] - *param_2;
  if ((((iVar4 + uVar3) - 1 < uVar3) ||
      (iVar1 = valid_mmap_phys_addr_range(param_2[0x13],iVar4), iVar1 == 0)) ||
     (iVar1 = phys_mem_access_prot_allowed(param_1,param_2[0x13],iVar4,param_2 + 9), iVar1 == 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = phys_mem_access_prot(param_1,param_2[0x13],iVar4,param_2[9]);
    param_2[0x12] = (int)&DAT_c06eda28;
    param_2[9] = iVar1;
    iVar4 = remap_pfn_range(param_2,*param_2,param_2[0x13],iVar4,iVar1);
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = 0xfffffff5;
    }
  }
  return uVar2;
}
