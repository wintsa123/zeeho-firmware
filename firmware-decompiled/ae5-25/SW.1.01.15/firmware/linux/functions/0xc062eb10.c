// 功能：分配并初始化 metadata_dst：kmalloc(size+0xa0)，设置 refcount=1、默认丢弃的 input/output、flags=0x230，清零 metadata 扩展区。
// 名称：metadata_dst_alloc
// 地址：0xc062eb10
// 组件：Linux
// 反编译器：Ghidra 12.2

int metadata_dst_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __kmalloc(param_1 + 0xa0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x40) = 1;
    *(undefined4 *)(iVar1 + 0x10) = 0xc084c0a8;
    *(undefined4 *)(iVar1 + 0x28) = 0xc062e609;
    *(undefined **)(iVar1 + 0x14) = &DAT_c06f86a5;
    *(int *)(iVar1 + 0x1c) = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0xc062e5c9;
    *(undefined4 *)(iVar1 + 0x48) = 0xffff8ad0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0x230;
    __memzero(iVar1 + 0x54,param_1 + 0x4c,0x230,0,param_4);
  }
  return iVar1;
}
