// 功能：在 FIB6 树中按目的前缀查找最佳匹配路由节点，返回节点与多路径信息。
// 名称：fib6_lookup
// 地址：0xc06a82fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * fib6_lookup(int *param_1,void *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__s1;

  if (param_2 != (void *)0x0) {
    piVar4 = param_1;
    while( true ) {
      piVar3 = (int *)piVar4[2];
      if ((1 << ((*(ushort *)(piVar4 + 4) ^ 0xffffffe7) & 0x1f) &
          *(uint *)((int)param_2 + ((int)(uint)*(ushort *)(piVar4 + 4) >> 5) * 4)) == 0) {
        piVar3 = (int *)piVar4[1];
      }
      if (piVar3 == (int *)0x0) break;
      piVar4 = piVar3;
    }
    if (piVar4 != (int *)0x0) {
      do {
        uVar1 = *(ushort *)((int)piVar4 + 0x12);
        if ((uVar1 & 4) != 0) {
          __s1 = (void *)(piVar4[3] + 0x7c);
          uVar5 = *(uint *)(piVar4[3] + 0x8c);
          uVar7 = uVar5 >> 5;
          if (((uVar7 == 0) || (iVar2 = memcmp(__s1,param_2,uVar7 << 2), iVar2 == 0)) &&
             ((uVar5 = uVar5 & 0x1f, uVar6 = -1 << (0x20 - uVar5 & 0xff), uVar5 == 0 ||
              (((*(uint *)((int)__s1 + uVar7 * 4) ^ *(uint *)((int)param_2 + uVar7 * 4)) &
               (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18)) == 0)))) {
            if ((uVar1 & 1) == 0) {
              return piVar4;
            }
            return param_1;
          }
        }
        if ((uVar1 & 2) != 0) {
          return param_1;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      return param_1;
    }
  }
  return param_1;
}
