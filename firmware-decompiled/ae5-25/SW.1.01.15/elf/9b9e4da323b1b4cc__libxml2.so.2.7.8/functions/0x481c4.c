// 功能：功能未能确认；可见将 1 写入 DAT_000d6f14 的操作。
// 名称：xmlRegisterOutputCallbacks
// 地址：0x481c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterOutputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000d6f18 < 0xf) {
    iVar1 = DAT_000d6f18 * 0x10;
    *(undefined4 *)(&DAT_000d6f24 + iVar1) = param_3;
    *(undefined4 *)(&DAT_000d6f28 + iVar1) = param_4;
    *(undefined4 *)(&DAT_000d6f1c + iVar1) = param_1;
    *(undefined4 *)(&DAT_000d6f20 + iVar1) = param_2;
    DAT_000d6f14 = 1;
    DAT_000d6f18 = DAT_000d6f18 + 1;
  }
  return;
}
