// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：FUN_0016deb0
// 地址：0x16deb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0016deb0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;

  if (param_1 == 1) {
    iVar2 = 0;
  }
  else {
    local_c = param_1 / 7;
    iVar2 = local_c + 2;
    if (param_1 == 0x20) {
      iVar1 = 0x1a;
    }
    else {
      iVar1 = __aeabi_idiv((iVar2 + param_1 * 2) * 2 + 1,(local_c + 1) * 2);
      iVar1 = iVar1 << 1;
    }
    local_10 = param_1 * 4 + 10;
    for (local_c = local_c + 1; 0 < local_c; local_c = local_c + -1) {
      param_2[local_c] = (char)local_10;
      local_10 = local_10 - iVar1;
    }
    *param_2 = 6;
  }
  return iVar2;
}
