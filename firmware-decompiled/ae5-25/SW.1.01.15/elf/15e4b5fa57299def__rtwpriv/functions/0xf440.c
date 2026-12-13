// 功能：功能未能确认；函数体调用了 FUN_0000a658、FUN_0000fc1c。
// 名称：FUN_0000f440
// 地址：0xf440
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000f440(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_0000a658();
  if (uVar1 < 0x1000) {
    FUN_0000fc1c(s__dev___properties___0003a1c0,param_1,0x1000);
    return 0;
  }
  return 0xffffffff;
}
