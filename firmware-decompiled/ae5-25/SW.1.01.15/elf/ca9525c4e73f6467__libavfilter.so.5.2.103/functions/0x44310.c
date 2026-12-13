// 功能：功能未能确认；函数体调用了 FUN_0003ce48。
// 名称：FUN_00044310
// 地址：0x44310
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00044310(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  uVar1 = FUN_0003ce48(iVar2 + 8,*(undefined4 *)(param_1 + 0x34));
  *(uint *)(iVar2 + 4) = ~uVar1 >> 0x1f;
  return 0;
}
