// 功能：按文件映射创建 vma：校验长度与偏移对齐后调用 vm_mmap_pgoff。
// 名称：vm_mmap
// 地址：0xc0474180
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vm_mmap(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
       uint param_6)

{
  undefined4 uVar1;

  if ((CARRY4(param_3 + 0xfffU & 0xfffff000,param_6)) || ((param_6 & 0xfff) != 0)) {
    return 0xffffffea;
  }
  uVar1 = vm_mmap_pgoff();
  return uVar1;
}
