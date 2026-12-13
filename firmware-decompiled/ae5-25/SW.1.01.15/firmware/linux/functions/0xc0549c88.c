// 功能：功能未能确认；可见对 vc_resize 的调用。
// 名称：dummycon_init
// 地址：0xc0549c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void dummycon_init(int param_1,int param_2)

{
  uint uVar1;

  *(byte *)(param_1 + 0x17a) = *(byte *)(param_1 + 0x17a) | 0x80;
  if (param_2 == 0) {
    vc_resize(param_1,DAT_c0804e4b,DAT_c0804e52);
    return;
  }
  uVar1 = (uint)DAT_c0804e52;
  *(uint *)(param_1 + 0xac) = (uint)DAT_c0804e4b;
  *(uint *)(param_1 + 0xb0) = uVar1;
  return;
}
