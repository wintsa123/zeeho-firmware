// 功能：功能未能确认；可见对 hmac_import 的调用。
// 名称：hmac_init
// 地址：0xc0509c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hmac_init(int *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(*param_1 + 0x60) + 0x1c);
  hmac_import(param_1,*param_1 + 0x80 + uVar1 & ~uVar1);
  return;
}
