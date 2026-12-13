// 功能：功能未能确认；可见对 time_out_leases、locks_dispose_list 的调用。
// 名称：fcntl_getlease
// 地址：0xc04c02a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04c034c) */
/* WARNING: Removing unreachable block (ram,0xc04c033e) */

undefined1 fcntl_getlease(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  pppuStack_20 = &pppuStack_20;
  pppuStack_1c = &pppuStack_20;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x28);
  iVar4 = *(int *)(iVar1 + 0xc0);
  if ((iVar4 == 0) ||
     ((iVar5 = iVar4 + 0x10, iVar5 == *(int *)(iVar4 + 0x10) && (iVar5 == *(int *)(iVar4 + 0x14)))))
  {
    return 2;
  }
  DAT_c0819ce8 = DAT_c0819ce8 + 1;
  time_out_leases(iVar1,&pppuStack_20);
  piVar2 = *(int **)(iVar4 + 0x10);
  do {
    if ((int *)iVar5 == piVar2) {
LAB_c04c0304:
      uVar3 = 2;
LAB_c04c0306:
      DAT_c0819ce8 = DAT_c0819ce8 + -1;
      locks_dispose_list(&pppuStack_20);
      return uVar3;
    }
    if (piVar2[0xe] == param_1) {
      if ((piVar2[7] & 0x200U) == 0) {
        uVar3 = 0;
        if (-1 < piVar2[7] << 0x17) {
          uVar3 = *(undefined1 *)(piVar2 + 8);
        }
        goto LAB_c04c0306;
      }
      goto LAB_c04c0304;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
