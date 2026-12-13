// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00019cf8
// 地址：0x19cf8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019cf8(undefined4 *param_1)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
