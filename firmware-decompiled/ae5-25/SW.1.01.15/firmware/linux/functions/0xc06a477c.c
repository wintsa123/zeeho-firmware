// 功能：功能未能确认；可见对 fib6_run_gc、__local_bh_enable_ip 的调用。
// 名称：ip6_dst_gc
// 地址：0xc06a477c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ip6_dst_gc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_20;

  uVar4 = *(uint *)(param_1 + 0x40);
  iVar5 = *(int *)(param_1 + -0x10c);
  uVar6 = *(uint *)(param_1 + -0xfc);
  if (((uint)((int)uVar4 <= iVar5) &
      (uint)((-30000 - *(int *)(param_1 + 0x4c)) - *(int *)(param_1 + -0x108)) >> 0x1f) == 0) {
    iVar1 = *(int *)(param_1 + 0x48) + 1;
    *(int *)(param_1 + 0x48) = iVar1;
    iVar3 = *(int *)(param_1 + -0x104);
    uStack_20 = param_4;
    fib6_run_gc(iVar1,param_1 + -0x3f0);
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    uVar4 = *(uint *)(param_1 + 0x40);
    __local_bh_enable_ip(0xc06a47b2,0x200);
    if (uVar4 < *(uint *)(param_1 + 4)) {
      uVar2 = iVar3 >> 1;
      goto LAB_c06a47f2;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x48);
LAB_c06a47f2:
  *(uint *)(param_1 + 0x48) = uVar2 - (uVar2 >> (uVar6 & 0xff));
  return iVar5 < (int)uVar4;
}
