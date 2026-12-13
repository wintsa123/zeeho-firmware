// 功能：功能未能确认；检查条件 param_1 < 0xfffff001。
// 名称：FUN_000e3604
// 地址：0xe3604
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e3604(uint param_1,int *param_2)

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
