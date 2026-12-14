// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029ca0、FUN_4202bf78、FUN_4202ba7c、FUN_4202ba90、FUN_4202bb18，操作全局量 DAT_42049444、DAT_42049448，根据条件分支处理，包含循环遍历。
// 名称：FUN_4201bb64
// 地址：0x4201bb64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201bb64(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  iVar1 = FUN_42029ca0(10);
  if (iVar1 != 0) {
    while (iVar1 = FUN_4202bf78(DAT_42049444), 0 < iVar1) {
      FUN_4202ba7c(DAT_42049444,auStack_28);
      FUN_4202ba90(auStack_28);
      uVar2 = FUN_4202bb18(auStack_28);
      FUN_42029b98(10);
      FUN_4201bb3c(uVar2);
      FUN_42029ca0(10);
    }
    FUN_4202ba24();
    DAT_42049444 = 0;
    if (DAT_42049448 != 0) {
      iVar1 = FUN_4202c72c(&DAT_42049448);
      while (iVar1 != 0) {
        FUN_42029b98(10);
        FUN_4201bb3c(iVar1);
        FUN_42029ca0(10);
        iVar1 = FUN_4202c72c(&DAT_42049448);
      }
    }
    DAT_42049448 = 0;
    FUN_42029b98(10);
  }
  return;
}
