// 功能：功能未能确认。
// 名称：__lookup_mnt
// 地址：0xc04a61a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04a61c8) */

void __lookup_mnt(int param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = (int *)*DAT_c08009e4;
      (piVar1 != (int *)0x0 && ((param_1 != piVar1[2] + 0x10 || (piVar1[3] != param_2))));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
