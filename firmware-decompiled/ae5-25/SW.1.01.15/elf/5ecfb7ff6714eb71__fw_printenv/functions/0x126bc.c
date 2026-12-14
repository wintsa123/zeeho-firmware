// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001167c、FUN_00012520、FUN_00012634，使用字符串 ".flags"，根据条件分支处理，返回处理结果。
// 名称：FUN_000126bc
// 地址：0x126bc
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

undefined4 FUN_000126bc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_14 [8];

  iVar1 = FUN_0001167c(".flags");
  if ((((iVar1 == 0) || (iVar1 = FUN_00012520(iVar1,param_1,local_14), iVar1 != 0)) &&
      (iVar1 = FUN_00012520("serial#:so,",param_1,local_14), iVar1 != 0)) || (local_14[0] == '\0'))
  {
    return 0;
  }
  uVar2 = FUN_00012634(local_14);
  return uVar2;
}
