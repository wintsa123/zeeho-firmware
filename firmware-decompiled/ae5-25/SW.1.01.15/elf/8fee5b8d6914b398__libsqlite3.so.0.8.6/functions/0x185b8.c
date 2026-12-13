// 功能：功能未能确认；函数体调用了 FUN_00016e70、FUN_00017410。
// 名称：FUN_000185b8
// 地址：0x185b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000185b8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00016e70(*(undefined4 *)(param_1 + 0x10),param_1,*(undefined4 *)(param_1 + 0xc),
                       *(undefined1 *)(param_1 + 10));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00017410(*(undefined4 *)(param_1 + 0x10),param_1,*(undefined4 *)(param_1 + 0xc),
                       *(undefined1 *)(param_1 + 10));
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}
