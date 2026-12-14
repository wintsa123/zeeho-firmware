// 功能：在 FIB 中查找重定向目标路由：按目的与网关匹配更具体的路由项，返回匹配项或进行重定向处理。
// 名称：__ip6_route_redirect
// 地址：0xc06a3d54
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ip6_route_redirect(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_18;

  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  uStack_18 = param_4;
  piVar2 = (int *)fib6_lookup(param_2 + 0xc,param_3 + 8,param_3 + 0xc);
  iVar6 = *(int *)(param_1 + 0x3bc);
  do {
    for (iVar5 = piVar2[3]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x50)) {
      iVar3 = iVar5;
      do {
        if (*(int *)(iVar3 + 0x90) << 9 < 0) {
          if (*(int *)(iVar3 + 0x18) + 30000 < 0) goto LAB_c06a3e22;
          break;
        }
        iVar3 = *(int *)(iVar3 + 0x20);
      } while (iVar3 != 0);
      if (*(short *)(iVar5 + 0x34) != 0) {
        iVar5 = iVar6;
        goto LAB_c06a3dfa;
      }
      if (((*(int *)(iVar5 + 0x90) << 0x1e < 0) &&
          (*param_3 == *(int *)(*(int *)(iVar5 + 0xc) + 0xc0))) &&
         ((param_3[0x14] == *(int *)(iVar5 + 100) &&
          (param_3[0x12] == *(int *)(iVar5 + 0x5c) && *(int *)(iVar5 + 0x60) == param_3[0x13])) &&
          param_3[0x15] == *(int *)(iVar5 + 0x68))) {
        if (iVar6 != iVar5) goto LAB_c06a3dfa;
        goto LAB_c06a3dea;
      }
LAB_c06a3e22:
    }
    iVar5 = iVar6;
LAB_c06a3dea:
    uVar4 = (uint)*(ushort *)((int)piVar2 + 0x12);
    do {
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_c06a3dfa;
      piVar2 = (int *)*piVar2;
      uVar4 = (uint)*(ushort *)((int)piVar2 + 0x12);
    } while (-1 < (int)(uVar4 << 0x1d));
  } while (piVar2 != (int *)0x0);
LAB_c06a3dfa:
  piVar2 = (int *)(iVar5 + 0x40);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  __local_bh_enable_ip(0xc06a3dfa,0x200);
  return iVar5;
}
