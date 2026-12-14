// 功能：直接更新 IPv6 路由目的项的 PMTU：写入新 mtu、置失效标志并调整过期时间，使后续路由检查重建缓存。
// 名称：rt6_do_update_pmtu
// 地址：0xc06a37c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a3810) */

void rt6_do_update_pmtu(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xd4) = param_2;
  uVar1 = uVar3 | 0x20;
  *(uint *)(param_1 + 0x90) = uVar1;
  iVar2 = param_1;
  if (param_1 != 0) {
    while (-1 < (int)(uVar1 << 9)) {
      iVar2 = *(int *)(iVar2 + 0x20);
      if (iVar2 == 0) goto LAB_c06a382e;
      uVar1 = *(uint *)(iVar2 + 0x90);
    }
    if (param_1 != iVar2) {
      iVar2 = *(int *)(iVar2 + 0x18);
      *(int *)(param_1 + 0x18) = iVar2;
      goto LAB_c06a3800;
    }
  }
LAB_c06a382e:
  iVar2 = *(int *)(param_1 + 0x18);
LAB_c06a3800:
  if ((iVar2 == 0) || (-30000 - iVar2 < 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0xffff8ad0;
  }
  *(uint *)(param_1 + 0x90) = uVar3 | 0x400020;
  return;
}
