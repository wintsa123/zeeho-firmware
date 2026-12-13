// 功能：功能未能确认；可见对 __aeabi_uidivmod 的调用。
// 名称：STRM_BUF_MoveWritePtr_
// 地址：0x17a80
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_MoveWritePtr_(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar1;

  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    __aeabi_uidivmod(*(int *)(param_1 + 8) + param_2,*(undefined4 *)(param_1 + 0x10),param_3,param_2
                     ,param_4);
    *(undefined4 *)(param_1 + 8) = extraout_r1_00;
    return;
  }
  __aeabi_uidivmod(*piVar1 + param_2,*(undefined4 *)(param_1 + 0x10),param_3,param_2,param_4);
  *piVar1 = extraout_r1;
  return;
}
