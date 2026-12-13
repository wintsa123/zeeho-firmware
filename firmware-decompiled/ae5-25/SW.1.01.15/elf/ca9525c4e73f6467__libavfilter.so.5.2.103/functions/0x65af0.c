// 功能：功能未能确认；函数体调用了 FUN_0003fd80、FUN_000402b8。
// 名称：FUN_00065af0
// 地址：0x65af0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00065af0(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(param_1 + 0x2c) + 0x468) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x2c) + 0x46c) == 0) {
      puVar1 = &DAT_0008b1d8;
    }
    else {
      puVar1 = &DAT_0008b1a0;
    }
  }
  else {
    puVar1 = &DAT_0008b184;
  }
  uVar2 = FUN_0003fd80(puVar1);
  FUN_000402b8(param_1,uVar2);
  return 0;
}
