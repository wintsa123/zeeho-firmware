// 功能：按 CPU 分配 metadata_dst：调用 __alloc_percpu_gfp 分配 sizeof(dst)+0xa0，初始化 refcount=1、input/output 为 metadata 丢弃回调、空设备与过期标志 0x230。
// 名称：metadata_dst_alloc_percpu
// 地址：0xc062e860
// 组件：Linux
// 反编译器：Ghidra 12.2

int metadata_dst_alloc_percpu(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __alloc_percpu_gfp(param_1 + 0xa0,8,param_2,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x40) = 1;
  *(undefined4 *)(iVar1 + 0x10) = 0xc084c0a8;
  *(undefined4 *)(iVar1 + 0x28) = 0xc062e609;
  *(int *)(iVar1 + 0x1c) = iVar1;
  *(undefined **)(iVar1 + 0x14) = &DAT_c06f86a5;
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
  __memzero(iVar1 + 0x54,param_1 + 0x4c);
  return iVar1;
}
