// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_0009ec08、FUN_0008b934、FUN_000986b4、FUN_0008603c，使用字符串 "getcwd"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b0c8
// 地址：0x1b0c8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b0c8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0x80;
  do {
    iVar4 = iVar4 + 0x40;
    param_1 = FUN_00097564(param_1,iVar4);
    iVar1 = FUN_0009ec08(param_1,iVar4);
    if (iVar1 != 0) {
      iVar4 = FUN_0008b934(param_1);
      uVar3 = FUN_00097564(param_1,iVar4 + 1);
      return uVar3;
    }
    piVar2 = (int *)FUN_000986b4();
  } while (*piVar2 == 0x22);
  FUN_0008603c(param_1);
  FUN_000977ac("getcwd");
  return 0;
}
