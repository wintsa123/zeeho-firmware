// 功能：在指定 FIB6 表中按前缀与长度定位节点，可选择要求精确匹配。
// 名称：fib6_locate
// 地址：0xc06a839c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_locate(int param_1,void *param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *__s1;
  uint uVar5;
  uint uVar6;

  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = *(ushort *)(param_1 + 0x10);
    uVar5 = (uint)uVar1;
    __s1 = (void *)(*(int *)(param_1 + 0xc) + 0x7c);
    if ((int)param_3 < (int)uVar5) {
      return 0;
    }
    uVar6 = (uint)(uVar1 >> 5);
    if ((uVar6 != 0) && (iVar3 = memcmp(__s1,param_2,uVar6 << 2), iVar3 != 0)) {
      return 0;
    }
    uVar4 = -1 << (0x20 - (uVar5 & 0x1f) & 0xff);
    if (((uVar1 & 0x1f) != 0) &&
       (((*(uint *)((int)__s1 + uVar6 * 4) ^ *(uint *)((int)param_2 + uVar6 * 4)) &
        (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18))
        != 0)) break;
    if (param_3 == uVar5) {
      if ((*(ushort *)(param_1 + 0x12) & 4) == 0) {
        param_1 = 0;
      }
      return param_1;
    }
    piVar2 = (int *)(param_1 + 8);
    if ((1 << ((uVar5 ^ 0xffffffe7) & 0x1f) & *(uint *)((int)param_2 + ((int)uVar5 >> 5) * 4)) == 0)
    {
      piVar2 = (int *)(param_1 + 4);
    }
    param_1 = *piVar2;
  }
  return 0;
}
