// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0001f3dc
// 地址：0x1f3dc
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f3dc(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (*param_1 != -1) {
      FUN_0001f3c2();
    }
    uVar1 = 1;
  }
  return uVar1;
}
