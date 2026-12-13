// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：icmp6_dst_alloc
// 地址：0xc06a6640
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 icmp6_dst_alloc(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 auStack_20 [2];

  iVar9 = *(int *)(param_1 + 0x1c4);
  if (iVar9 != 0) {
    piVar7 = (int *)(iVar9 + 0x74);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = *piVar7 + 1;
  }
  if (iVar9 == 0) {
    return 0xffffffed;
  }
  iVar3 = ip6_dst_alloc(&DAT_c082e2c8,param_1,0);
  if (iVar3 == 0) {
    piVar7 = (int *)(iVar9 + 0x74);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7;
      bVar2 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar2);
    *piVar7 = iVar3 + -1;
    uVar4 = 0xfffffff4;
    if (iVar3 + -1 == 0) {
      in6_dev_finish_destroy(iVar9);
      uVar4 = 0xfffffff4;
    }
  }
  else {
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 1;
    *(undefined4 *)(iVar3 + 0x28) = 0xc069c4cd;
    *(undefined4 *)(iVar3 + 0x2c) = 0xc069b97d;
    *(undefined4 *)(iVar3 + 0x40) = 1;
    uVar4 = *(undefined4 *)(param_2 + 0x24);
    uVar6 = *(undefined4 *)(param_2 + 0x28);
    uVar8 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar3 + 0x60) = uVar4;
    *(undefined4 *)(iVar3 + 100) = uVar6;
    *(undefined4 *)(iVar3 + 0x68) = uVar8;
    uVar4 = *(undefined4 *)(param_2 + 0x24);
    uVar6 = *(undefined4 *)(param_2 + 0x28);
    uVar8 = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(iVar3 + 0x80) = uVar4;
    *(undefined4 *)(iVar3 + 0x84) = uVar6;
    *(undefined4 *)(iVar3 + 0x88) = uVar8;
    uVar5 = *(uint *)(iVar3 + 0x14);
    *(int *)(iVar3 + 200) = iVar9;
    *(undefined4 *)(iVar3 + 0x8c) = 0x80;
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06a6772);
      (*pcVar1)();
    }
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar5 = (**(code **)(*(int *)(iVar3 + 0x10) + 0x18))(iVar3);
    }
    else {
      uVar5 = uVar5 & 0xfffffffc;
    }
    if (uVar5 != 0) {
      *(undefined4 *)(uVar5 + 0x24) = 0;
    }
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    iVar9 = iVar3;
    *(int *)(iVar3 + 0x50) = _DAT_c084ec10;
    _DAT_c084ec10 = iVar9;
    __local_bh_enable_ip(0xc06a66e0,0x200);
    fib6_force_start_gc(&DAT_c082e2c8);
    auStack_20[0] = 0;
    uVar4 = xfrm_lookup(&DAT_c082e2c8,iVar3,param_2);
  }
  return uVar4;
}
