// 功能：分配物理地址在 32 位范围内、清零且可直接映射给用户的 vmalloc 内存：调用 __vmalloc_node_range 并设置 __GFP_ZERO、PAGE_KERNEL 与 VM_USERMAP。
// 名称：vmalloc_32_user
// 地址：0xc0484188
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vmalloc_32_user(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  iVar1 = __vmalloc_node_range
                    (param_1,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,0x24080c0,
                     _DAT_c0836218 | 0x200,0,0xffffffff);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = find_vm_area();
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    *(uint *)((int)uVar3 + 0xc) = *(uint *)((int)uVar3 + 0xc) | 8;
  }
  return uVar2;
}
