// 功能：功能未能确认；可见将 1 写入 DAT_000f6fcc 的操作。
// 名称：xmlRegisterInputCallbacks
// 地址：0x511dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegisterInputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000f6ed8 < 0xf) {
    iVar1 = DAT_000f6ed8 * 0x10;
    DAT_000f6fcc = 1;
    DAT_000f6ed8 = DAT_000f6ed8 + 1;
    *(undefined4 *)(&DAT_000f6edc + iVar1) = param_1;
    *(undefined4 *)(&DAT_000f6ee0 + iVar1) = param_2;
    *(undefined4 *)(&DAT_000f6ee4 + iVar1) = param_3;
    *(undefined4 *)(&DAT_000f6ee8 + iVar1) = param_4;
  }
  return;
}
