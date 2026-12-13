// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：sock_diag_register
// 地址：0xc0639240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_diag_register(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 < 0x2b) {
    mutex_lock(&DAT_c082f20c);
    if (*(int *)((uint)*param_1 * 4 + -0x3f7b3cf0) == 0) {
      *(byte **)((uint)*param_1 * 4 + -0x3f7b3cf0) = param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
    mutex_unlock(&DAT_c082f20c);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
