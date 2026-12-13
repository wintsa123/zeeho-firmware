// 功能：功能未能确认；可见对 bad_mode 的调用。
// 名称：common_invalid
// 地址：0xc041014e
// 组件：Linux
// 反编译器：Ghidra 12.2

void common_invalid(undefined4 *param_1)

{
  undefined4 uStack00000000;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;

  uStack00000000 = *param_1;
  uStack0000003c = param_1[1];
  uStack00000040 = param_1[2];
  uStack00000044 = 0xffffffff;
  bad_mode();
  return;
}
