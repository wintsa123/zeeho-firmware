// 功能：功能未能确认；通过 *param_1 + 0x78 处的函数指针间接调用。
// 名称：FUN_0002894c
// 地址：0x2894c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002894c(int *param_1)

{
  if (*(code **)(*param_1 + 0x78) != (code *)0x0) {
    (**(code **)(*param_1 + 0x78))();
  }
  return param_1;
}
