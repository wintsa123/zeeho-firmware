// 功能：实现 GOMP_offload_register_ver：初始化、分配或创建对象并建立所需关联；调用 FUN_00019fd8、offload、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "Library too old for offload (version %u < %u)"，并访问全局量 DAT_000423d4，根据条件分支处理。
// 名称：GOMP_offload_register_ver
// 地址：0x29df4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_offload_register_ver(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  size_t __size;
  int iVar4;
  bool bVar5;

  if (0x1ffff < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Library too old for offload (version %u < %u)",1,param_1 >> 0x10);
  }
  do {
    ExclusiveAccess(0x423d4);
    bVar5 = DAT_000423d4 == 0;
    if (!bVar5) goto LAB_00029e26;
    bVar5 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar5);
  DAT_000423d4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_00029e26:
  if (!bVar5) {
    FUN_000258e4();
  }
  if (0 < DAT_000423c8) {
    iVar4 = 0;
    do {
      iVar2 = iVar4 * 0xa0 + DAT_000423d0;
      piVar3 = (int *)(iVar2 + 0x58);
      do {
        ExclusiveAccess(piVar3);
        bVar5 = *piVar3 == 0;
        if (!bVar5) goto LAB_00029e66;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_00029e66:
      if (!bVar5) {
        FUN_000258e4(piVar3);
      }
      if ((*(int *)(iVar2 + 0xc) == param_3) && (*(int *)(iVar2 + 0x5c) == 1)) {
        FUN_000280d8(iVar2,param_1,param_2,param_4,1);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar5 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar5);
      *piVar3 = 0;
      if (iVar2 < 0) {
        FUN_00025a80(piVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_000423c8);
  }
  iVar4 = DAT_000423dc + 1;
  __size = iVar4 * 0x10;
  pvVar1 = realloc(DAT_000423e0,__size);
  if (pvVar1 == (void *)0x0) {
    FUN_00027a64(&DAT_000423d4);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",__size);
  }
  DAT_000423e0 = pvVar1;
  *(uint *)((int)pvVar1 + (__size - 0x10)) = param_1;
  DAT_000423dc = iVar4;
  *(int *)((int)pvVar1 + (__size - 0xc)) = param_3;
  *(undefined4 *)((int)pvVar1 + (__size - 8)) = param_2;
  *(undefined4 *)((int)pvVar1 + (__size - 4)) = param_4;
  iVar4 = DAT_000423d4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423d4);
    bVar5 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar5);
  DAT_000423d4 = 0;
  if (iVar4 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
