// 功能：功能未能确认；通过 *param_1 + 0x78 处的函数指针间接调用。
// 名称：FUN_000ebb08
// 地址：0xebb08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000ebb08(int *param_1)

{
  if (*(code **)(*param_1 + 0x78) != (code *)0x0) {
    (**(code **)(*param_1 + 0x78))();
  }
  return param_1;
}
