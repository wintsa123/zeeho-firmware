// 功能：功能未能确认；可见对 __ipv6_addr_type、kmem_cache_alloc 的调用。
// 名称：ip6addrlbl_alloc.constprop.0
// 地址：0xc06a330c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
ip6addrlbl_alloc_constprop_0(void *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *__dest;
  size_t __n;

  uVar1 = __ipv6_addr_type();
  uVar1 = uVar1 & 0x1090;
  __n = (int)param_2 >> 3;
  if (uVar1 == 0x80) {
joined_r0xc06a33d8:
    if (param_2 == 0x60) {
LAB_c06a33ac:
      __dest = (undefined1 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (__dest == (undefined1 *)0x0) goto LAB_c06a33dc;
      __memzero(__dest,0x10);
      mmiocpy(__dest,param_1,__n);
      goto LAB_c06a337e;
    }
LAB_c06a339c:
    uVar1 = 0;
  }
  else {
    if (uVar1 == 0x1000) {
      if (0x60 < (int)param_2) {
        return &DAT_ffffffea;
      }
      goto joined_r0xc06a33d8;
    }
    if (uVar1 == 0x10) {
      if (param_2 == 0x80) goto LAB_c06a33ac;
      goto LAB_c06a339c;
    }
  }
  __dest = (undefined1 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (__dest == (undefined1 *)0x0) {
LAB_c06a33dc:
    return &DAT_fffffff4;
  }
  __memzero(__dest,0x10);
  mmiocpy(__dest,param_1,__n);
  if ((param_2 & 7) != 0) {
    __dest[__n] = *(byte *)((int)param_1 + __n) & (byte)(0xff00 >> (param_2 & 7));
  }
LAB_c06a337e:
  *(uint *)(__dest + 0x10) = param_2;
  *(undefined4 *)(__dest + 0x14) = param_3;
  *(uint *)(__dest + 0x18) = uVar1;
  *(undefined4 *)(__dest + 0x1c) = param_4;
  *(undefined4 *)(__dest + 0x20) = 0;
  *(undefined4 *)(__dest + 0x24) = 0;
  *(undefined4 *)(__dest + 0x28) = 1;
  return __dest;
}
