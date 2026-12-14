// 功能：对 [start,end) 范围应用锁定标志：循环 find_vma 并对每个 VMA 调用 mlock_fixup 设置/清除 VM_LOCKED，处理 VMA 切分与合并，遇到错误向上返回。
// 名称：apply_vma_lock_flags
// 地址：0xc047d6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int apply_vma_lock_flags(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_30 [3];
  uint uStack_24;
  uint *apuStack_1c [2];

  uVar4 = param_1 + param_2;
  if (CARRY4(param_1,param_2)) {
    return -0x16;
  }
  if (param_1 == uVar4) {
    return 0;
  }
  uStack_24 = param_1;
  puVar1 = (uint *)find_vma(*(undefined4 *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x178)
                            ,param_1);
  if ((puVar1 != (uint *)0x0) && (*puVar1 <= uStack_24)) {
    apuStack_1c[0] = (uint *)puVar1[3];
    if (*puVar1 < uStack_24) {
      apuStack_1c[0] = puVar1;
    }
    uVar3 = uStack_24;
    do {
      uVar5 = puVar1[1];
      if (uVar4 <= puVar1[1]) {
        uVar5 = uVar4;
      }
      auStack_30[0] = puVar1[10] & 0xfff7dfff | param_3;
      iVar2 = mlock_fixup(puVar1,apuStack_1c,uVar3,uVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      uVar3 = apuStack_1c[0][1];
      if (apuStack_1c[0][1] < uVar5) {
        uVar3 = uVar5;
      }
      if (uVar4 <= uVar3) {
        return 0;
      }
      puVar1 = (uint *)apuStack_1c[0][2];
    } while ((puVar1 != (uint *)0x0) && (uVar3 == *puVar1));
  }
  return -0xc;
}
