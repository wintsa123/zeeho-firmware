// 功能：功能未能确认；函数体调用了 FUN_000e8f74、FUN_000e6ef0。
// 名称：FUN_0003a93c
// 地址：0x3a93c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003a93c(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_a0 [132];

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    uVar3 = *(undefined4 *)(param_1 + 0x40c);
    uVar4 = *(undefined4 *)(param_1 + 0x410);
    uVar5 = *(undefined4 *)(param_1 + 0x414);
    FUN_00038540(auStack_a0,*(undefined4 *)(param_1 + 0x404));
    FUN_000e6f10("ERROR: AddressSanitizer: requested allocation size 0x%zx (0x%zx after adjustments for alignment, red zones etc.) exceeds maximum supported size of 0x%zx (thread %s)\n"
                 ,uVar3,uVar4,uVar5,auStack_a0);
    puVar2 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    uVar3 = *(undefined4 *)(param_1 + 0x40c);
    uVar4 = *(undefined4 *)(param_1 + 0x410);
    uVar5 = *(undefined4 *)(param_1 + 0x414);
    FUN_00038540(auStack_a0,*(undefined4 *)(param_1 + 0x404));
    FUN_000e6f10("ERROR: AddressSanitizer: requested allocation size 0x%zx (0x%zx after adjustments for alignment, red zones etc.) exceeds maximum supported size of 0x%zx (thread %s)\n"
                 ,uVar3,uVar4,uVar5,auStack_a0);
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000dc3f4();
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0);
  return;
}
