// 功能：功能未能确认；可见对 os_get_random、srandom 的调用。
// 名称：os_program_init
// 地址：0x1abf0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 os_program_init(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  iVar1 = os_get_random(&local_c);
  if (iVar1 == 0) {
    srandom(local_c);
  }
  return 0;
}
