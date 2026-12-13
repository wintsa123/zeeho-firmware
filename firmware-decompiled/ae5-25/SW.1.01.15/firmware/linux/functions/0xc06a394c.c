// 功能：功能未能确认；可见对 __ip6_dst_alloc、__alloc_percpu_gfp 的调用。
// 名称：ip6_dst_alloc
// 地址：0xc06a394c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_dst_alloc(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __ip6_dst_alloc();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__alloc_percpu_gfp(4,4,0x2080020);
    *(undefined4 **)(iVar1 + 0xcc) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      return iVar1;
    }
    dst_destroy(iVar1);
  }
  return 0;
}
