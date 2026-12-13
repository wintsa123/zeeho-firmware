// 功能：功能未能确认；可见将 1 写入 DAT_000d6e1c 的操作。
// 名称：xmlRegisterInputCallbacks
// 地址：0x48194
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterInputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000d6e20 < 0xf) {
    iVar1 = DAT_000d6e20 * 0x10;
    *(undefined4 *)(&DAT_000d6e2c + iVar1) = param_3;
    *(undefined4 *)(&DAT_000d6e30 + iVar1) = param_4;
    *(undefined4 *)(&DAT_000d6e24 + iVar1) = param_1;
    *(undefined4 *)(&DAT_000d6e28 + iVar1) = param_2;
    DAT_000d6e1c = 1;
    DAT_000d6e20 = DAT_000d6e20 + 1;
  }
  return;
}
