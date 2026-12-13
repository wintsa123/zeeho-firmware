// 功能：功能未能确认；可见对 class_find_device、kobject_put 的调用。
// 名称：device_destroy
// 地址：0xc0583588
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_destroy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 auStack_14 [2];

  auStack_14[0] = param_2;
  iVar1 = class_find_device(param_1,0,auStack_14,0xc0582c51);
  if (iVar1 != 0) {
    kobject_put(iVar1 + 8);
    device_del(iVar1);
    kobject_put(iVar1 + 8);
  }
  return;
}
