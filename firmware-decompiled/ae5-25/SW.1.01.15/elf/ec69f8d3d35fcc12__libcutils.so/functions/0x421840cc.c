// 功能：功能未能确认；可见对 hashmapGet、strlcpy 的调用。
// 名称：str_parms_get_str
// 地址：0x421840cc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4
str_parms_get_str(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = hashmapGet(*param_1);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  uVar1 = strlcpy(param_3,iVar2,param_4,param_4);
  return uVar1;
}
