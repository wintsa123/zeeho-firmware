// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00030fde、s，使用字符串 "mDNS_AddMcastResolver: Adding %##s, Interface…"，并访问全局量 LAB_0004b0e6_1，根据条件分支处理。
// 名称：FUN_000183a8
// 地址：0x183a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000183a8(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  int *piVar3;
  undefined1 *__src;
  int *piVar4;
  int iVar5;

  piVar3 = (int *)(param_1 + 0x2198);
  __src = &LAB_0004b0e6_1;
  if (param_2 != (undefined1 *)0x0) {
    __src = param_2;
  }
  iVar5 = param_1;
  if (DAT_0007ad18 != 0) {
    iVar5 = param_4;
    FUN_0003cd9c(3,"mDNS_AddMcastResolver: Adding %##s, InterfaceID %p, timeout %u",__src,param_3,
                 param_4,param_2);
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) != iVar2 + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "mDNS_AddMcastResolver",*(int *)(param_1 + 0x24),iVar2,param_2);
    iVar5 = iVar2;
  }
  piVar4 = (int *)0x0;
  while (iVar2 = *piVar3, iVar2 != 0) {
    if ((*(int *)(iVar2 + 4) == param_3) && (iVar2 = FUN_00030fde(iVar2 + 0xc,__src), iVar2 != 0)) {
      if ((*(uint *)(*piVar3 + 8) & 1) == 0) {
        FUN_0003cd9c(0,"Note: Mcast Resolver domain %##s (%p) registered more than once",__src,
                     param_3,iVar5,param_2);
      }
      *(uint *)(*piVar3 + 8) = *(uint *)(*piVar3 + 8) & 0xfffffffe;
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar4;
      *piVar4 = 0;
    }
    else {
      piVar3 = (int *)*piVar3;
    }
  }
  if (piVar4 == (int *)0x0) {
    pvVar1 = malloc(0x110);
    *piVar3 = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      FUN_0003cd9c(0,"mDNS_AddMcastResolver: ERROR!! - malloc");
    }
    else {
      *(int *)((int)pvVar1 + 4) = param_3;
      *(undefined4 *)(*piVar3 + 8) = 2;
      *(int *)(*piVar3 + 0x10c) = param_4;
      __n = FUN_000310a8(__src,__src + 0x100);
      if (__n < 0x101) {
        memcpy((void *)(*piVar3 + 0xc),__src,__n);
      }
      else {
        *(undefined1 *)(*piVar3 + 0xc) = 0;
      }
      *(undefined4 *)*piVar3 = 0;
    }
  }
  else {
    *piVar3 = (int)piVar4;
  }
  return *piVar3;
}
