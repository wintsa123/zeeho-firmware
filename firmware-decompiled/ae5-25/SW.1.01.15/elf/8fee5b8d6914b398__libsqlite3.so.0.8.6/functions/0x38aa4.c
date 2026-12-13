// 功能：功能未能确认；函数体调用了 FUN_00038a14、FUN_000274a4。
// 名称：FUN_00038aa4
// 地址：0x38aa4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00038aa4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_00038a14();
  FUN_000274a4(uVar2,0xffffffff,uVar1,0xfffffffa);
  return;
}
