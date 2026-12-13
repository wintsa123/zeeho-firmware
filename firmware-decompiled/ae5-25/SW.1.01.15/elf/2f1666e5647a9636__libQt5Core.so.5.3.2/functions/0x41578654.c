// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：FUN_41578654
// 地址：0x41578654
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_41578654(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  longlong lVar2;

  lVar2 = FUN_4157841c(*(undefined4 *)(param_2 + 0x24),param_3,param_5,param_6,param_4);
  if ((lVar2 == -1) && (piVar1 = __errno_location(), *piVar1 == 0xb)) {
    lVar2 = -2;
  }
  return lVar2;
}
