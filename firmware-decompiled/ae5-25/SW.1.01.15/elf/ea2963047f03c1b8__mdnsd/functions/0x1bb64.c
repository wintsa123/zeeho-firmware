// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00031280、FUN_0003116c、FUN_0003cd9c、FUN_00033258、FUN_000310ca，使用字符串 "local"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bb64
// 地址：0x1bb64
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001bb64(int param_1)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  undefined1 *__dest;
  undefined1 local_110 [256];

  local_110[0] = 0;
  iVar1 = FUN_00031280(local_110,param_1 + 0x1aa0);
  if ((iVar1 == 0) || (iVar1 = FUN_0003116c(local_110,"local"), iVar1 == 0)) {
    FUN_0003cd9c(0,"ERROR: mDNS_SetFQDN: Cannot create MulticastHostname");
  }
  else {
    __dest = (undefined1 *)(param_1 + 0x1ae0);
    FUN_00033258(param_1,"mDNS_SetFQDN");
    iVar1 = FUN_000310ca(__dest,local_110);
    if (iVar1 == 0) {
      __n = FUN_000310a8(local_110,local_110 + 0x100);
      if (__n < 0x101) {
        memcpy(__dest,local_110,__n);
      }
      else {
        *__dest = 0;
      }
      FUN_00019fcc(param_1);
      FUN_000198e0(param_1);
    }
    for (piVar2 = *(int **)(param_1 + 0x2164); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(char *)(piVar2 + 0x12) != '\0') {
        FUN_00013f9c(param_1,piVar2);
      }
    }
    for (piVar2 = *(int **)(param_1 + 0x2168); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(char *)(piVar2 + 0x12) != '\0') {
        FUN_00013f9c(param_1,piVar2);
      }
    }
    FUN_0003330c(param_1,"mDNS_SetFQDN");
  }
  return;
}
