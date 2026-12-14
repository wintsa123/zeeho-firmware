// 功能：查找IP隧道：按net、类型、本地/远端地址在ip_tunnels哈希桶中匹配i_key/remote，返回隧道结构指针。
// 名称：ip_tunnel_lookup
// 地址：0xc06835a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_lookup(int *param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = ((param_6 ^ param_4) * 0x61c88647 >> 0x19) + 1;
  iVar1 = param_1[iVar6];
  if ((iVar1 != 0) && (iVar1 = iVar1 + -4, iVar1 != 0)) {
    iVar2 = 0;
    iVar4 = iVar1;
    do {
      iVar1 = iVar2;
      if (((*(uint *)(iVar4 + 0x5c) == param_5) && (*(uint *)(iVar4 + 0x60) == param_4)) &&
         (*(int *)(*(int *)(iVar4 + 0xc) + 0x140) << 0x1f < 0)) {
        if ((int)((uint)*(ushort *)(iVar4 + 0x44) << 0x15) < 0) {
          if ((param_3 & 0x400) == 0) goto LAB_c0683616;
          uVar5 = (uint)(*(uint *)(iVar4 + 0x48) == param_6);
        }
        else {
          uVar5 = ((param_3 ^ 0x400) & 0x7ff) >> 10;
        }
        if ((uVar5 != 0) && (iVar1 = iVar4, *(int *)(iVar4 + 0x40) == param_2)) {
          return iVar4;
        }
      }
LAB_c0683616:
      if (*(int *)(iVar4 + 4) == 0) break;
      iVar4 = *(int *)(iVar4 + 4) + -4;
      iVar2 = iVar1;
    } while (iVar4 != 0);
  }
  if ((param_1[iVar6] != 0) && (iVar6 = param_1[iVar6] + -4, iVar6 != 0)) {
    do {
      if (((*(uint *)(iVar6 + 0x60) == param_4) && (*(int *)(iVar6 + 0x5c) == 0)) &&
         (*(int *)(*(int *)(iVar6 + 0xc) + 0x140) << 0x1f < 0)) {
        if ((int)((uint)*(ushort *)(iVar6 + 0x44) << 0x15) < 0) {
          if ((param_3 & 0x400) == 0) goto LAB_c068366e;
          uVar5 = (uint)(*(uint *)(iVar6 + 0x48) == param_6);
        }
        else {
          uVar5 = ((param_3 ^ 0x400) & 0x7ff) >> 10;
        }
        if (uVar5 != 0) {
          if (*(int *)(iVar6 + 0x40) == param_2) {
            return iVar6;
          }
          if (iVar1 == 0) {
            iVar1 = iVar6;
          }
        }
      }
LAB_c068366e:
    } while ((*(int *)(iVar6 + 4) != 0) && (iVar6 = *(int *)(iVar6 + 4) + -4, iVar6 != 0));
  }
  iVar6 = (param_6 * 0x61c88647 >> 0x19) + 1;
  if ((param_1[iVar6] != 0) && (iVar2 = param_1[iVar6] + -4, iVar2 != 0)) {
    do {
      if ((((*(uint *)(iVar2 + 0x5c) == param_5) && (*(uint *)(iVar2 + 0x60) == 0)) ||
          ((param_5 == *(uint *)(iVar2 + 0x60) && ((param_5 & 0xf0) == 0xe0)))) &&
         (*(int *)(*(int *)(iVar2 + 0xc) + 0x140) << 0x1f < 0)) {
        if ((int)((uint)*(ushort *)(iVar2 + 0x44) << 0x15) < 0) {
          if ((param_3 & 0x400) == 0) goto LAB_c06836e2;
          uVar5 = (uint)(*(uint *)(iVar2 + 0x48) == param_6);
        }
        else {
          uVar5 = ((param_3 ^ 0x400) & 0x7ff) >> 10;
        }
        if (uVar5 != 0) {
          if (*(int *)(iVar2 + 0x40) == param_2) {
            return iVar2;
          }
          if (iVar1 == 0) {
            iVar1 = iVar2;
          }
        }
      }
LAB_c06836e2:
    } while ((*(int *)(iVar2 + 4) != 0) && (iVar2 = *(int *)(iVar2 + 4) + -4, iVar2 != 0));
  }
  if (-1 < (int)(param_3 << 0x10)) {
    for (piVar3 = (int *)param_1[iVar6];
        (piVar3 != (int *)0x0 && (iVar6 = (int)(piVar3 + -1), iVar6 != 0)); piVar3 = (int *)*piVar3)
    {
      if ((piVar3[0x11] == param_6) &&
         (((piVar3[0x16] == 0 && (piVar3[0x17] == 0)) && (*(int *)(piVar3[2] + 0x140) << 0x1f < 0)))
         ) {
        if (piVar3[0xf] == param_2) {
          return iVar6;
        }
        if (iVar1 == 0) {
          iVar1 = iVar6;
        }
      }
    }
  }
  if (iVar1 == 0) {
    if (param_1[0x81] != 0) {
      return param_1[0x81];
    }
    iVar6 = *param_1;
    if (iVar6 != 0) {
      iVar1 = 0;
      if (*(int *)(iVar6 + 0x140) << 0x1f < 0) {
        iVar1 = iVar6 + 0x480;
      }
      return iVar1;
    }
  }
  return iVar1;
}
