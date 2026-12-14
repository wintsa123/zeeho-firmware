// 功能：在 VMA 内映射物理 IO 内存：校验 start/len 有效且与 VMA 长度匹配，计算 pfn 与页偏移后调用 remap_pfn_range(vma, vm_start, pfn, vm_len, vm_page_prot)。
// 名称：vm_iomap_memory
// 地址：0xc047a81c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vm_iomap_memory(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (CARRY4(param_2,param_3)) {
    return 0xffffffea;
  }
  uVar2 = (param_2 & 0xfff) + param_3 + 0xfff >> 0xc;
  if (CARRY4(param_2 >> 0xc,uVar2)) {
    return 0xffffffea;
  }
  uVar4 = param_1[0x13];
  if (uVar4 <= uVar2) {
    uVar3 = param_1[1] - *param_1;
    if (uVar3 >> 0xc <= uVar2 - uVar4) {
      uVar1 = remap_pfn_range(param_1,*param_1,(param_2 >> 0xc) + uVar4,uVar3,param_1[9]);
      return uVar1;
    }
  }
  return 0xffffffea;
}
