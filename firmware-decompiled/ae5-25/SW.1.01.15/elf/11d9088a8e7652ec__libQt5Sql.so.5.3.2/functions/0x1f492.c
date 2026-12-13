// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0001f492
// 地址：0x1f492
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f492(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 == -1) {
    return 1;
  }
  uVar1 = FUN_0001f478();
  return uVar1;
}
