// 功能：功能未能确认；可见对 png_handle_as_unknown 的调用。
// 名称：FUN_000153c4
// 地址：0x153c4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000153c4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint local_10;
  uint local_c;
  undefined4 uStack_8;

  local_10 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  local_c = param_2 & 0xffffff00;
  uStack_8 = param_3;
  png_handle_as_unknown(param_1,&local_10);
  return;
}
