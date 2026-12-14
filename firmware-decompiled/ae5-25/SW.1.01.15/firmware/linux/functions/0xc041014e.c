// 功能：通用非法异常入口：复制 r0/r1/r2 并置 -1 后调用 bad_mode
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
