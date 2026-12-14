// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001167c、FUN_00012520、strlen、FUN_00012668，使用字符串 ".flags"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001280c
// 地址：0x1280c
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001280c(undefined4 param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  char acStack_14 [8];

  iVar1 = FUN_0001167c(".flags");
  if ((((iVar1 == 0) || (iVar1 = FUN_00012520(iVar1,param_1,acStack_14), iVar1 != 0)) &&
      (iVar1 = FUN_00012520("serial#:so,",param_1,acStack_14), iVar1 != 0)) ||
     (sVar2 = strlen(acStack_14), sVar2 != 2)) {
    return 0;
  }
  uVar3 = FUN_00012668(acStack_14);
  return uVar3;
}
