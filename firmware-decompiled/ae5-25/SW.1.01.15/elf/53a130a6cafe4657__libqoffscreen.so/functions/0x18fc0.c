// 功能：功能未能确认；可见对 QPlatformDrag 的调用。
// 名称：FUN_00018fc0
// 地址：0x18fc0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformDrag * FUN_00018fc0(QPlatformDrag *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00018fc0_1_0002fa18;
  QPlatformDrag::~QPlatformDrag(param_1);
  return param_1;
}
