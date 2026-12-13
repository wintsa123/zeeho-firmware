// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001b230
// 地址：0x1b230
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001b230(void)

{
  int iVar1;
  int iVar2;

  if (DAT_0003e47c != '\0') {
    iVar2 = 0;
    thunk_FUN_0000a172(&DAT_0003e420);
    thunk_FUN_0000a172(&DAT_0003e3f8);
    do {
      iVar1 = DAT_0003e474 + iVar2;
      iVar2 = iVar2 + 4;
      thunk_FUN_0000a172(iVar1);
    } while (iVar2 != 0x1000);
  }
  return;
}
