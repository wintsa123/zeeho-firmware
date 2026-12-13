// 功能：功能未能确认；可见对 locks_remove_posix、locks_remove_flock 的调用。
// 名称：locks_remove_file
// 地址：0xc04c09e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04c0a70) */
/* WARNING: Removing unreachable block (ram,0xc04c0a7a) */

void locks_remove_file(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;

  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0xc0);
  if (iVar3 != 0) {
    locks_remove_posix(param_1,param_1);
    locks_remove_flock(param_1,iVar3);
    if (iVar3 + 0x10 != *(int *)(iVar3 + 0x10)) {
      DAT_c0819ce8 = DAT_c0819ce8 + 1;
      piVar1 = *(int **)(iVar3 + 0x10);
      piVar2 = (int *)**(int **)(iVar3 + 0x10);
      puStack_1c = (undefined1 *)&puStack_20;
      puStack_20 = (undefined1 *)&puStack_20;
      while ((int *)(iVar3 + 0x10) != piVar1) {
        if (param_1 == piVar1[0xe]) {
          lease_modify(piVar1 + -1,2,&puStack_20);
        }
        piVar1 = piVar2;
        piVar2 = (int *)*piVar2;
      }
      DAT_c0819ce8 = DAT_c0819ce8 + -1;
      locks_dispose_list(&puStack_20);
    }
  }
  return;
}
