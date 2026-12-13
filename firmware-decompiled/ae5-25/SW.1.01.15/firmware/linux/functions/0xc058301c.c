// 功能：读取 device。
// 名称：get_device
// 地址：0xc058301c
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_device(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = kobject_get(param_1 + 8);
  return iVar1 + -8;
}
