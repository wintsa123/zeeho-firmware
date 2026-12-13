// 功能：功能未能确认；函数体调用了 FUN_00016a20、FUN_000169f0。
// 名称：FUN_00016a42
// 地址：0x16a42
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016a42(void)

{
  int iVar1;

  iVar1 = FUN_00016a20();
  if (iVar1 == 0) {
    return;
  }
  FUN_000169f0();
  return;
}
