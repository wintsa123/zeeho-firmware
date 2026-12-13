// 功能：功能未能确认；可见对 diag_printf 的调用。
// 名称：diagFail
// 地址：0xc0415468
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagFail(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  diag_printf("assertion \"%s\" failed: file \"%s\", line %d, function: %s\n",param_4,param_1,
              param_2,param_3);
  return 0;
}
