// 功能：功能未能确认；可见对 speasyconnect::atomic::add 的调用。
// 名称：FUN_00013ee2
// 地址：0x13ee2
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00013ee2(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int local_10;
  int iStack_c;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    local_10 = param_3;
    iStack_c = param_4;
    speasyconnect::atomic::add((atomic *)&local_10,piVar1,0,piVar1 + 1,-1);
    if (local_10 == 0 && iStack_c == 0) {
      if ((void *)*param_1 != (void *)0x0) {
        operator_delete((void *)*param_1,8);
      }
      *param_1 = 0;
    }
  }
  return;
}
