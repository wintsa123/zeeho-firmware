// 功能：SIT隧道查找：按remote/local地址和链路设备在net->tunnels哈希表比较匹配隧道。
// 名称：ipip6_tunnel_lookup.constprop.0
// 地址：0xc06bdf28
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ipip6_tunnel_lookup_constprop_0(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_2 ^ param_2 >> 4;
  uVar4 = param_3 ^ param_3 >> 4;
  iVar3 = *(int *)(DAT_c082e988 + 8);
  for (piVar1 = *(int **)(iVar3 + ((uVar2 ^ uVar4) & 0xf) * 4); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    if ((((param_3 == piVar1[0x17]) && (param_2 == piVar1[0x18])) &&
        ((param_1 == 0 || ((piVar1[0x10] == 0 || (piVar1[0x10] == *(int *)(param_1 + 0xc0))))))) &&
       (*(int *)(piVar1[3] + 0x140) << 0x1f < 0)) {
      return piVar1;
    }
  }
  for (piVar1 = *(int **)(iVar3 + ((uVar2 & 0xf) + 0x10) * 4); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    while ((param_2 == piVar1[0x18] &&
           (((param_1 == 0 || (piVar1[0x10] == 0)) || (piVar1[0x10] == *(int *)(param_1 + 0xc0))))))
    {
      if (*(int *)(piVar1[3] + 0x140) << 0x1f < 0) {
        return piVar1;
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) goto LAB_c06bdfc2;
    }
  }
LAB_c06bdfc2:
  for (piVar1 = *(int **)(iVar3 + ((uVar4 & 0xf) + 0x20) * 4); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    while ((param_3 == piVar1[0x17] &&
           (((param_1 == 0 || (piVar1[0x10] == 0)) || (piVar1[0x10] == *(int *)(param_1 + 0xc0))))))
    {
      if (*(int *)(piVar1[3] + 0x140) << 0x1f < 0) {
        return piVar1;
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) goto LAB_c06bdff8;
    }
  }
LAB_c06bdff8:
  piVar1 = *(int **)(iVar3 + 0xc0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*(uint *)(piVar1[3] + 0x140) & 1) == 0) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
