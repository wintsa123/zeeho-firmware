// 功能：功能未能确认；通过 iVar1 + 8 处的函数指针间接调用。
// 名称：FUN_00020b18
// 地址：0x20b18
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00020b18(void)

{
  int iVar1;

  FUN_0000a172(&DAT_0003b234);
  for (iVar1 = DAT_0003e4e0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(code **)(iVar1 + 8) != (code *)0x0) {
      (**(code **)(iVar1 + 8))();
    }
  }
  return;
}
