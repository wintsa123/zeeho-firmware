// 功能：功能未能确认；函数体调用了 FUN_42030bdc、FUN_42030bf4。
// 名称：FUN_42030c14
// 地址：0x42030c14
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030c14(void)

{
  int iVar1;

  iVar1 = FUN_42030bdc();
  if (iVar1 == 0) {
    return;
  }
  if (DAT_420494e8 != 0) {
    FUN_42030bf4();
  }
  FUN_42030bec();
  return;
}
