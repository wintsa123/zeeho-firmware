// 功能：功能未能确认；可见对 down_write_killable、find_vma 的调用。
// 名称：sys_shmdt
// 地址：0xc04fef0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_shmdt(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar6 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178);
  if ((param_1 & 0xfff) == 0) {
    iStack_34 = down_write_killable(iVar6 + 0x38);
    if (iStack_34 == 0) {
      piVar2 = (int *)find_vma(iVar6,param_1);
      do {
        piVar1 = piVar2;
        if (piVar1 == (int *)0x0) {
          iStack_34 = -0x16;
          goto LAB_c04fef64;
        }
        piVar2 = (int *)piVar1[2];
      } while (((undefined *)piVar1[0x12] != &DAT_c06dd3a4) ||
              (iVar3 = *piVar1, piVar1[0x13] != iVar3 - param_1 >> 0xc));
      iStack_2c = piVar1[0x14];
      uVar5 = *(uint *)(*(int *)(iStack_2c + 0x10) + 0x30);
      iStack_30 = *(int *)(*(int *)(iStack_2c + 0x10) + 0x34);
      do_munmap(iVar6,iVar3,piVar1[1] - iVar3);
      iVar3 = iStack_30 + (uint)(0xfffff000 < uVar5);
      while ((piVar1 = piVar2, piVar1 != (int *)0x0 &&
             ((int)(uint)((uVar5 + 0xfff & 0xfffff000) < piVar1[1] - param_1) <= iVar3))) {
        piVar2 = (int *)piVar1[2];
        if (((undefined *)piVar1[0x12] == &DAT_c06dd3a4) &&
           ((iVar4 = *piVar1, piVar1[0x13] == iVar4 - param_1 >> 0xc && (iStack_2c == piVar1[0x14]))
           )) {
          do_munmap(iVar6,iVar4,piVar1[1] - iVar4);
        }
      }
LAB_c04fef64:
      up_write(iVar6 + 0x38);
    }
    else {
      iStack_34 = -4;
    }
  }
  else {
    iStack_34 = -0x16;
  }
  return iStack_34;
}
