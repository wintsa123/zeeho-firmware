// 功能：功能未能确认；函数体调用了 FUN_0002ec64。
// 名称：FUN_0002f364
// 地址：0x2f364
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f364(undefined4 param_1,int *param_2)

{
  FUN_0002ec64(param_1,*(undefined4 *)(*param_2 + 0xc));
  return param_1;
}
