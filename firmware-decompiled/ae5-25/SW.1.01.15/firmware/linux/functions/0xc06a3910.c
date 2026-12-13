// 功能：功能未能确认；可见对 dst_alloc、__memzero 的调用。
// 名称：__ip6_dst_alloc
// 地址：0xc06a3910
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ip6_dst_alloc(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = dst_alloc(param_1 + 0x3f0,param_2,0,0xffffffff,param_3);
  if (iVar1 != 0) {
    __memzero(iVar1 + 0x54,0x88);
    *(int *)(iVar1 + 0x6c) = iVar1 + 0x6c;
    *(int *)(iVar1 + 0x70) = iVar1 + 0x6c;
    *(int *)(iVar1 + 0xbc) = iVar1 + 0xbc;
    *(int *)(iVar1 + 0xc0) = iVar1 + 0xbc;
  }
  return iVar1;
}
