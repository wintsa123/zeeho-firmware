// 功能：在地址标签规则表中按地址与前缀长度匹配最长前缀，返回对应标签值或默认标签。
// 名称：__ipv6_addr_label
// 地址：0xc06a3570
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __ipv6_addr_label(undefined4 param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((_DAT_c084ec08 == 0) || (__s2 = (void *)(_DAT_c084ec08 + -0x20), __s2 == (void *)0x0)) {
    return (void *)0x0;
  }
  do {
    if ((*(int *)((int)__s2 + 0x14) == 0 || param_4 == *(int *)((int)__s2 + 0x14)) &&
       (*(int *)((int)__s2 + 0x18) == 0 || param_3 == *(int *)((int)__s2 + 0x18))) {
      uVar2 = *(uint *)((int)__s2 + 0x10);
      uVar4 = uVar2 >> 5;
      if ((uVar4 == 0) || (iVar1 = memcmp(param_2,__s2,uVar4 << 2), iVar1 == 0)) {
        uVar2 = uVar2 & 0x1f;
        uVar3 = -1 << (0x20 - uVar2 & 0xff);
        if (uVar2 == 0) {
          return __s2;
        }
        if (((*(uint *)((int)param_2 + uVar4 * 4) ^ *(uint *)((int)__s2 + uVar4 * 4)) &
            (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18)) == 0) {
          return __s2;
        }
      }
    }
    if (*(int *)((int)__s2 + 0x20) == 0) {
      return (void *)0x0;
    }
    __s2 = (void *)(*(int *)((int)__s2 + 0x20) + -0x20);
  } while (__s2 != (void *)0x0);
  return (void *)0x0;
}
