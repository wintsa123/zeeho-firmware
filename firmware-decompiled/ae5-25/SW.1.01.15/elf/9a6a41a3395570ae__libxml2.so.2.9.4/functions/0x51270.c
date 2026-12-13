// 功能：功能未能确认；可见将 1 写入 DAT_000f70c4 的操作。
// 名称：xmlRegisterHTTPPostCallbacks
// 地址：0x51270
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegisterHTTPPostCallbacks(void)

{
  int iVar1;

  if (DAT_000f70c4 == 0) {
    FUN_00050734();
  }
  if (DAT_000f6fd0 < 0xf) {
    iVar1 = DAT_000f6fd0 * 0x10;
    DAT_000f6fd0 = DAT_000f6fd0 + 1;
    *(undefined4 *)(&DAT_000f6fd4 + iVar1) = 0x50499;
    *(undefined1 **)(&DAT_000f6fd8 + iVar1) = &LAB_0005202c_1;
    *(undefined1 **)(&DAT_000f6fdc + iVar1) = &LAB_00051028_1;
    *(undefined1 **)(&DAT_000f6fe0 + iVar1) = &LAB_00052158_1;
    DAT_000f70c4 = 1;
  }
  return;
}
