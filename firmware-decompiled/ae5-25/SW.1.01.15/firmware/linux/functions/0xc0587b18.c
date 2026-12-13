// 功能：功能未能确认；可见对 kfree、put_device 的调用。
// 名称：attribute_container_release
// 地址：0xc0587b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_release(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  kfree(param_1 + -6);
  put_device(uVar1);
  return;
}
