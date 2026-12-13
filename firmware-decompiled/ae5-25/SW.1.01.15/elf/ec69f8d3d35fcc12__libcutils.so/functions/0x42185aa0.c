// 功能：功能未能确认；可见对 __system_property_find、__system_property_read 的调用。
// 名称：__system_property_get
// 地址：0x42185aa0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void __system_property_get(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = __system_property_find();
  if (iVar1 == 0) {
    *param_2 = 0;
    return;
  }
  __system_property_read(iVar1,0,param_2);
  return;
}
