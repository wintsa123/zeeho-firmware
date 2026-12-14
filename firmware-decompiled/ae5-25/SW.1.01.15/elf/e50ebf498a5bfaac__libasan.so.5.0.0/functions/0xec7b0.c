// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000de524、FUN_000de1d4、FUN_000e2b5c、FUN_000e6f10、FUN_000ec75c，使用字符串 "WARNING: Symbolizer was blocked from starting…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ec7b0
// 地址：0xec7b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec7b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*(char *)(param_1 + 0x4014) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    iVar1 = FUN_000de524();
    if (((iVar1 != 0) && (iVar2 = FUN_000de1d4(uVar4), iVar2 != 0)) &&
       (iVar1 = FUN_000e2b5c(iVar1,iVar2), iVar1 == 0)) {
      FUN_000e6f10("WARNING: Symbolizer was blocked from starting itself!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
    if (*(uint *)(param_1 + 0x4010) < 5) {
      do {
        iVar1 = FUN_000ec75c(param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        FUN_000ec6fc(param_1);
        uVar3 = *(uint *)(param_1 + 0x4010) + 1;
        *(uint *)(param_1 + 0x4010) = uVar3;
      } while (uVar3 < 5);
    }
    if (*(char *)(param_1 + 0x4014) == '\0') {
      FUN_000e6f10("WARNING: Failed to use and restart external symbolizer!\n");
      *(undefined1 *)(param_1 + 0x4014) = 1;
      return 0;
    }
  }
  return 0;
}
