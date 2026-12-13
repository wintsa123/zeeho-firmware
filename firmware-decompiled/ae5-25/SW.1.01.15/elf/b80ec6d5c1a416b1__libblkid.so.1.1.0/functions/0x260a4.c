// 功能：功能未能确认；函数体调用了 FUN_00019838、FUN_0001a654。
// 名称：FUN_000260a4
// 地址：0x260a4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000260a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00019838();
  if ((*(uint *)(iVar1 + 8) & 0x100) == 0) {
    return;
  }
  FUN_0001a654(param_1,"VERSION",param_2);
  return;
}
