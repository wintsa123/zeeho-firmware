// 功能：功能未能确认；可见对 gckKERNEL_Notify、up 的调用。
// 名称：isrRoutine2D
// 地址：0xc0569ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 isrRoutine2D(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = gckKERNEL_Notify(*(undefined4 *)(param_2 + 8),0,1);
  if (iVar1 == 0) {
    up(param_2 + 0xdc);
    return 1;
  }
  return 0;
}
