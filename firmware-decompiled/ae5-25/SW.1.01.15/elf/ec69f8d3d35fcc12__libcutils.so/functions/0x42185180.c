// 功能：功能未能确认；可见对 config_find 的调用。
// 名称：config_str
// 地址：0x42185180
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 config_str(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = config_find();
  if (iVar1 != 0) {
    param_3 = *(undefined4 *)(iVar1 + 0x10);
  }
  return param_3;
}
