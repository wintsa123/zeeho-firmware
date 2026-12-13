// 功能：功能未能确认；函数体调用了 FUN_414d5546、FUN_4157055a。
// 名称：FUN_4157057a
// 地址：0x4157057a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4157057a(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_4157055a(*param_1);
  }
  return param_1;
}
