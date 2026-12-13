// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_414d5546
// 地址：0x414d5546
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414d5546(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    return 1;
  }
  uVar1 = FUN_414d552c();
  return uVar1;
}
