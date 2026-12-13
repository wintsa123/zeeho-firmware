// 功能：功能未能确认；函数体调用了 FUN_4202ba7c、FUN_4202ba90。
// 名称：FUN_4202baf4
// 地址：0x4202baf4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202baf4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [24];

  FUN_4202ba7c(param_1,auStack_20);
  while (iVar1 = FUN_4202ba90(auStack_20), iVar1 != 0) {
    FUN_4202bae0(auStack_20);
  }
  return;
}
