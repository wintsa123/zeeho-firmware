// 功能：功能未能确认；可见对 strnlen、xt_find_match 的调用。
// 名称：xt_request_find_match
// 地址：0xc064dc2c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xt_request_find_match(int param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  uint uVar2;

  sVar1 = strnlen(param_2,0x1d);
  if (sVar1 == 0x1d) {
    return 0xffffffea;
  }
  uVar2 = xt_find_match(param_1,param_2,param_3);
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  __request_module(1,"%st_%s",*(undefined4 *)(&DAT_c06f9424 + param_1 * 4),param_2);
  uVar2 = xt_find_match(param_1,param_2,param_3);
  return uVar2;
}
