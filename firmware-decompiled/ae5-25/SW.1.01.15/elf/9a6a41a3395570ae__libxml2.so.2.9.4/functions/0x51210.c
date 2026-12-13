// 功能：功能未能确认；可见将 1 写入 DAT_000f70c4 的操作。
// 名称：xmlRegisterOutputCallbacks
// 地址：0x51210
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegisterOutputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000f6fd0 < 0xf) {
    iVar1 = DAT_000f6fd0 * 0x10;
    DAT_000f70c4 = 1;
    DAT_000f6fd0 = DAT_000f6fd0 + 1;
    *(undefined4 *)(&DAT_000f6fd4 + iVar1) = param_1;
    *(undefined4 *)(&DAT_000f6fd8 + iVar1) = param_2;
    *(undefined4 *)(&DAT_000f6fdc + iVar1) = param_3;
    *(undefined4 *)(&DAT_000f6fe0 + iVar1) = param_4;
  }
  return;
}
