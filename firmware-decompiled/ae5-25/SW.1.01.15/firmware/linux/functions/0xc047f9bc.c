// 功能：功能未能确认；可见对 down_write_killable、find_vma 的调用。
// 名称：sys_brk
// 地址：0xc047f9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_brk(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_98 [128];

  iVar5 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x178);
  iVar6 = iVar5 + 0x38;
  iVar1 = down_write_killable(iVar6);
  if (iVar1 != 0) {
    return 0xfffffffc;
  }
  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  if ((*(byte *)(iVar1 + 0x1b4) & 4) == 0) {
    uVar3 = *(uint *)(iVar5 + 0x7c);
  }
  else {
    uVar3 = *(uint *)(iVar5 + 0x80);
  }
  if ((param_1 < uVar3) ||
     ((uVar3 = *(uint *)(*(int *)(iVar1 + 0x338) + 0x1f0), uVar3 != 0xffffffff &&
      (uVar3 < ((*(uint *)(iVar5 + 0x7c) + param_1) - *(uint *)(iVar5 + 0x80)) -
               *(int *)(iVar5 + 0x78))))) goto LAB_c047faa6;
  uVar7 = param_1 + 0xfff & 0xfffff000;
  uVar3 = *(uint *)(iVar5 + 0x84) + 0xfff & 0xfffff000;
  if (uVar7 == uVar3) {
    *(uint *)(iVar5 + 0x84) = param_1;
    goto LAB_c047faaa;
  }
  if (*(uint *)(iVar5 + 0x84) < param_1) {
    puVar2 = (uint *)find_vma(iVar5,uVar3);
    if (puVar2 != (uint *)0x0) {
      uVar4 = *puVar2;
      if (((int)(puVar2[10] << 0x17) < 0) &&
         (bVar8 = uVar4 < DAT_c0818c60, uVar4 = uVar4 - DAT_c0818c60, bVar8)) {
        uVar4 = 0;
      }
      if (uVar4 < uVar7 + 0x1000) goto LAB_c047faa6;
    }
    iVar1 = do_brk(uVar3,uVar7 - uVar3);
    if (iVar1 < 0) {
LAB_c047faa6:
      param_1 = *(uint *)(iVar5 + 0x84);
      goto LAB_c047faaa;
    }
  }
  else {
    iVar1 = do_munmap(iVar5,uVar7,uVar3 - uVar7);
    if (iVar1 != 0) goto LAB_c047faa6;
  }
  *(uint *)(iVar5 + 0x84) = param_1;
  if ((uVar3 < uVar7) && (*(int *)(iVar5 + 0x6c) << 0x12 < 0)) {
    up_write(iVar6);
    __mm_populate(uVar3,uVar7 - uVar3,1);
    return param_1;
  }
LAB_c047faaa:
  up_write(iVar6);
  return param_1;
}
