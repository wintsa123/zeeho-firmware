// 功能：功能未能确认；函数体调用了 FUN_00012734、FUN_0001280c。
// 名称：FUN_000128f4
// 地址：0x128f4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000128f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00012734();
  iVar1 = FUN_0001280c(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffeffff;
  }
  return uVar2;
}
