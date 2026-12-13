// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00019d10
// 地址：0x19d10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = param_4;
  return;
}
