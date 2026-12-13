// 功能：功能未能确认；函数体调用了 FUN_00016c84、FUN_000131a4。
// 名称：FUN_0001328c
// 地址：0x1328c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001328c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [44];

  iVar1 = FUN_00016c84(param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_000131a4(DAT_000321e8,iVar1,auStack_30);
  }
  return;
}
