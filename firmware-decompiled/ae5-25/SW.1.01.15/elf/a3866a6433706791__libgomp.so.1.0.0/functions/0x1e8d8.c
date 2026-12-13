// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：omp_get_team_size
// 地址：0x1e8d8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 omp_get_team_size(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < (int)param_1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (param_1 <= *(uint *)(iVar2 + 0x18)) {
      iVar1 = *(uint *)(iVar2 + 0x18) - param_1;
      if (iVar1 < 1) {
        piVar3 = (int *)(iVar2 + 8);
      }
      else {
        piVar3 = (int *)(iVar2 + 8);
        do {
          iVar1 = iVar1 + -1;
          piVar3 = (int *)(*piVar3 + 8);
        } while (iVar1 != 0);
      }
      if ((undefined4 *)*piVar3 == (undefined4 *)0x0) {
        return 1;
      }
      return *(undefined4 *)*piVar3;
    }
  }
  return 0xffffffff;
}
