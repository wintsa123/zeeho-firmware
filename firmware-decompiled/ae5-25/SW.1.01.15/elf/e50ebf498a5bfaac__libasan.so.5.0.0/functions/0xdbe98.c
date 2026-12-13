// 功能：功能未能确认；函数体调用了 FUN_000da9e0、FUN_000e3aa8。
// 名称：FUN_000dbe98
// 地址：0xdbe98
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbe98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000da9e0();
  FUN_000e3aa8(iVar1 + 0x10);
  uVar2 = FUN_000da9e0();
  iVar1 = FUN_000edda4(uVar2,&LAB_000dadd0_1,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x80);
  }
  return uVar2;
}
