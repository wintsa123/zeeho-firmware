// 功能：实现 GOMP_sections_end：处理相关业务逻辑；调用 coprocessor_movefromRt、free、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00025590，根据条件分支处理，包含循环遍历。
// 名称：GOMP_sections_end
// 地址：0x1ec34
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_sections_end(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    pvVar1 = *(void **)(iVar5 + 0xc);
    if (*(void **)((int)pvVar1 + 0x20) != (void *)((int)pvVar1 + 0x58)) {
      free(*(void **)((int)pvVar1 + 0x20));
    }
    free(pvVar1);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return;
  }
  piVar4 = (int *)(iVar6 + 0xc0);
  DataMemoryBarrier(0x1b);
  uVar7 = *(uint *)(iVar6 + 0x84) & 0xfffffffc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar8 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar8);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    uVar7 = uVar7 | 1;
  }
  if (((int)(uVar7 << 0x1f) < 0) && (iVar2 = *(int *)(iVar5 + 0x10), iVar2 != 0)) {
    pvVar1 = *(void **)(iVar2 + 0x20);
    *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0xc);
    if (pvVar1 != (void *)(iVar2 + 0x58)) {
      free(pvVar1);
    }
    piVar4 = (int *)(iVar6 + 0x40);
    do {
      iVar3 = *(int *)(iVar6 + 0x40);
      *(int *)(iVar2 + 0x50) = iVar3;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = *piVar4 == iVar3;
        if (!bVar8) goto LAB_00025590;
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = iVar2;
      bVar8 = true;
LAB_00025590:
      DataMemoryBarrier(0x1b);
    } while (!bVar8);
  }
  FUN_00026148(iVar6 + 0x80,uVar7);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return;
}
