// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、recv、__errno_location、__xmlIOErr、poll，使用字符串 "allocating input buffer"，并访问全局量 LAB_00078416，根据条件分支处理。
// 名称：FUN_00078350
// 地址：0x78350
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

ssize_t FUN_00078350(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  void *pvVar6;
  void *__src;
  pollfd local_30;

  if (-1 < *(int *)(param_1 + 0x18) << 0x1e) {
    return 0;
  }
  __dest = *(void **)(param_1 + 0x24);
  if (__dest == (void *)0x0) goto LAB_00078416;
  do {
    pvVar6 = *(void **)(param_1 + 0x2c);
    __src = *(void **)(param_1 + 0x30);
    if ((void *)((int)__dest + 0x1000U) < *(void **)(param_1 + 0x30)) goto LAB_00078440;
LAB_0007837a:
    if ((uint)((int)__dest + *(int *)(param_1 + 0x34)) < (int)pvVar6 + 0x1000U) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) << 1;
      iVar5 = *(int *)(param_1 + 0x28);
      iVar4 = *(int *)(param_1 + 0x30);
      iVar1 = (*xmlRealloc)(__dest);
      *(int *)(param_1 + 0x24) = iVar1;
      if (iVar1 == 0) {
        __xmlSimpleError(10,2,0,0,"allocating input buffer");
        (*xmlFree)(__dest);
        *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
        return -1;
      }
      pvVar6 = (void *)((int)pvVar6 + (iVar1 - (int)__dest));
      *(void **)(param_1 + 0x2c) = pvVar6;
      *(int *)(param_1 + 0x28) = iVar1 + (iVar5 - (int)__dest);
      *(int *)(param_1 + 0x30) = iVar1 + (iVar4 - (int)__dest);
    }
    sVar2 = recv(*(int *)(param_1 + 0x14),pvVar6,0x1000,0);
    *(ssize_t *)(param_1 + 0x38) = sVar2;
    if (0 < sVar2) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + sVar2;
      return sVar2;
    }
    if (sVar2 == 0) {
      return 0;
    }
    if (sVar2 == -1) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      if (iVar1 == 0x6c) {
        return 0;
      }
      if (iVar1 < 0x6d) {
        if (iVar1 != 0xb) {
          if (iVar1 == 0x68) {
            return 0;
          }
LAB_00078466:
          __xmlIOErr(10,0,"recv failed\n");
          return -1;
        }
      }
      else if (iVar1 != 0x73) goto LAB_00078466;
    }
    local_30.fd = *(int *)(param_1 + 0x14);
    local_30.events = 1;
    iVar1 = poll(&local_30,1,60000);
    if ((iVar1 < 1) && (piVar3 = __errno_location(), *piVar3 != 4)) {
      return 0;
    }
    if (-1 < *(int *)(param_1 + 0x18) << 0x1e) {
      return 0;
    }
    __dest = *(void **)(param_1 + 0x24);
  } while (__dest != (void *)0x0);
LAB_00078416:
  __dest = (void *)(*xmlMallocAtomic)(65000);
  *(void **)(param_1 + 0x24) = __dest;
  if (__dest == (void *)0x0) {
    __xmlSimpleError(10,2,0,0,"allocating input");
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    return -1;
  }
  *(void **)(param_1 + 0x30) = __dest;
  *(undefined4 *)(param_1 + 0x34) = 65000;
  *(void **)(param_1 + 0x28) = __dest;
  *(void **)(param_1 + 0x2c) = __dest;
  pvVar6 = __dest;
  __src = __dest;
  if ((void *)((int)__dest + 0x1000U) < __dest) {
LAB_00078440:
    memmove(__dest,__src,(int)pvVar6 - (int)__src);
    iVar4 = (int)__dest + (*(int *)(param_1 + 0x28) - (int)__src);
    pvVar6 = (void *)((int)__dest + (*(int *)(param_1 + 0x2c) - (int)__src));
    iVar1 = (int)__dest + (*(int *)(param_1 + 0x30) - (int)__src);
    __dest = *(void **)(param_1 + 0x24);
    *(int *)(param_1 + 0x30) = iVar1;
    *(int *)(param_1 + 0x28) = iVar4;
    *(void **)(param_1 + 0x2c) = pvVar6;
  }
  goto LAB_0007837a;
}
