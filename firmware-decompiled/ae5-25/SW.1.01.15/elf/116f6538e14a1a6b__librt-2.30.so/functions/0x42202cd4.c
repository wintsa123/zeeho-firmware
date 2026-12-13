// 功能：功能未能确认；可见对 coprocessor_movefromRt、__libc_fatal 的调用。
// 名称：FUN_42202cd4
// 地址：0x42202cd4
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_42202cd4(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = FUN_42202c58(iVar6 + 0x14);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar6 + 100) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x60) = *puVar4;
  }
  piVar5 = *(int **)(param_1 + 0x18);
  do {
    while( true ) {
      piVar2 = piVar5;
      if (piVar2 == (int *)0x0) {
        return;
      }
      piVar5 = (int *)*piVar2;
      if (piVar2[3] == 0) break;
      iVar1 = *(int *)piVar2[2] + -1;
      *(int *)piVar2[2] = iVar1;
      if (iVar1 == 0) {
        FUN_42202c58();
        free((void *)piVar2[2]);
      }
    }
    if (((undefined4 *)piVar2[1] != (undefined4 *)0x0) && (*(int *)(iVar6 + 100) == -1)) {
      *(undefined4 *)piVar2[1] = 0xffffffff;
    }
    piVar2 = (int *)piVar2[2];
  } while ((((*piVar2 == 0) || (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 != 0)) ||
           (uVar3 = FUN_42203790(piVar2,0x81,1), uVar3 < 0xfffff001)) ||
          ((uVar3 + 0x16 & 0xfffffff7) == 0));
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}
