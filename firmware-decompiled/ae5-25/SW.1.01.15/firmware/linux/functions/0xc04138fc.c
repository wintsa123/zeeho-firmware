// 功能：功能未能确认；可见对 pfn_valid 的调用。
// 名称：phys_mem_access_prot
// 地址：0xc04138fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint phys_mem_access_prot(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  iVar1 = pfn_valid(param_2);
  if (iVar1 == 0) {
    return param_4 & 0xffffffc3;
  }
  if ((*(uint *)(param_1 + 0x1c) & 0x101000) != 0) {
    param_4 = param_4 & 0xffffffc3 | 4;
  }
  return param_4;
}
