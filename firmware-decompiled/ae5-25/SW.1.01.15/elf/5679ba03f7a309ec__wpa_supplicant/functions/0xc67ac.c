// 功能：功能未能确认；函数体调用了 FUN_000c6728、FUN_000c6620。
// 名称：FUN_000c67ac
// 地址：0xc67ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c67ac(void)

{
  int iVar1;
  int in_r3;

  iVar1 = FUN_000c6728();
  if (iVar1 != 0) {
    if (in_r3 != 0) {
      FUN_000c6620(iVar1,in_r3);
    }
    FUN_000c6770(iVar1);
  }
  return iVar1;
}
