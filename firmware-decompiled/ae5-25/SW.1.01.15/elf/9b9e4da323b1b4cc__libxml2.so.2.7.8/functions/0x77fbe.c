// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_00077fbe
// 地址：0x77fbe
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077fbe(int *param_1)

{
  int iVar1;

  do {
    if (((param_1 == (int *)0x0) || (*param_1 == 5)) || (iVar1 = param_1[0x16], iVar1 == 0x2d)) {
      return 0;
    }
    if (*param_1 == 1) {
      if (iVar1 == 0x17) {
        return 1;
      }
      if (iVar1 == 0x2e) {
        return 0;
      }
    }
    param_1 = (int *)param_1[7];
  } while( true );
}
