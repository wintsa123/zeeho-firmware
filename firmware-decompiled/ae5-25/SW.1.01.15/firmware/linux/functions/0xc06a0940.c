// 功能：添加 addr。
// 名称：add_addr
// 地址：0xc06a0940
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_addr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0xffffffff;
  uStack_c = 0xffffffff;
  uStack_14 = 0x80;
  uStack_18 = param_4;
  uVar2 = ipv6_add_addr(param_1,param_2,0,param_3);
  if (uVar2 < 0xfffff001) {
    *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
    *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) & 0xffffffbf;
    __local_bh_enable_ip(0xc06a0960,0x200);
    if (_DAT_c084f494 != (code *)0x0) {
      (*_DAT_c084f494)(&DAT_c082e2c8);
    }
    ipv6_ifa_notify(0x14,uVar2);
    piVar4 = (int *)(uVar2 + 0x1c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      inet6_ifa_finish_destroy(uVar2);
      return;
    }
  }
  return;
}
