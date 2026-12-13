// 功能：功能未能确认；检查条件 param_1 < 0xfffff001。
// 名称：FUN_00020448
// 地址：0x20448
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020448(uint param_1,int *param_2)

{
  if (param_1 < 0xfffff001) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 1;
  }
  *param_2 = -param_1;
  return 1;
}
