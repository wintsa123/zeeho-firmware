// 功能：实现 mremap：处理相关业务逻辑；调用 block、FUN_0001113c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_000230b8、DAT_000230d4，根据条件分支处理，包含循环遍历。
// 名称：mremap
// 地址：0x11e14
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001200e) */

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 in_stack_00000000;

  uVar5 = 0;
  if ((__flags & 2U) != 0) {
    uVar5 = in_stack_00000000;
  }
  if (DAT_000230b8 < 1) {
    if (DAT_000230b8 == -1) {
      return (void *)0x0;
    }
    FUN_0001113c();
  }
  pvVar2 = (void *)(*DAT_000230d4)(__addr,__old_len,__new_len,__flags,uVar5);
  if (DAT_000230dc != '\0') {
    return pvVar2;
  }
  if (DAT_000230f8 == '\0') {
    return pvVar2;
  }
  DAT_00023118 = DAT_00023118 + 1;
  do {
    ExclusiveAccess(0x23118);
    bVar1 = (bool)hasExclusiveAccess(0x23118);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (__old_len < __new_len) {
    DAT_0002313c = (__new_len - __old_len) + DAT_0002313c;
    do {
      ExclusiveAccess(0x2313c);
      bVar1 = (bool)hasExclusiveAccess(0x2313c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_00023144 = (__new_len - __old_len) + DAT_00023144;
    do {
      ExclusiveAccess(0x23144);
      bVar1 = (bool)hasExclusiveAccess(0x23144);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__new_len < 0x10000) {
    piVar3 = &DAT_001a3188 + (__new_len >> 4);
    do {
      iVar4 = (&DAT_001a3188)[__new_len >> 4];
      do {
        ExclusiveAccess(piVar3);
        iVar6 = *piVar3;
        if (iVar6 != iVar4) goto LAB_00011fa8;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + 1;
      DataMemoryBarrier(0x1b);
LAB_00011fa8:
    } while (iVar4 != iVar6);
  }
  else {
    DAT_00023148 = DAT_00023148 + 1;
    do {
      ExclusiveAccess(0x23148);
      bVar1 = (bool)hasExclusiveAccess(0x23148);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  DAT_0002314c = DAT_0002314c + 1;
  do {
    ExclusiveAccess(0x2314c);
    bVar1 = (bool)hasExclusiveAccess(0x2314c);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (pvVar2 == (void *)0x0) {
    do {
      ExclusiveAccess(0x2316c);
      bVar1 = (bool)hasExclusiveAccess(0x2316c);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    DAT_0002316c = DAT_0002316c + 1;
    return (void *)0x0;
  }
  if (__addr == pvVar2) {
    DAT_00023180 = DAT_00023180 + 1;
    do {
      ExclusiveAccess(0x23180);
      bVar1 = (bool)hasExclusiveAccess(0x23180);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  if (__new_len < __old_len) {
    DAT_00023184 = DAT_00023184 + 1;
    do {
      ExclusiveAccess(0x23184);
      bVar1 = (bool)hasExclusiveAccess(0x23184);
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
  }
  FUN_00010f20(0,__new_len,__old_len);
  return pvVar2;
}
