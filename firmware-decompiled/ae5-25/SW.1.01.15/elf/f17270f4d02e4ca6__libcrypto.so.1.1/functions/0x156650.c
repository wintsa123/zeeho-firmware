// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：UI_method_get_data_destructor
// 地址：0x156650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 UI_method_get_data_destructor(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
  }
  return uVar1;
}
