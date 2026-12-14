// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_str_has_prefix、g_str_has_suffix，操作全局量 DAT_000091b0、DAT_000091b4，根据条件分支处理，返回处理结果。
// 名称：FUN_00008d5c
// 地址：0x8d5c
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

undefined4 FUN_00008d5c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = g_str_has_prefix(param_1,&DAT_000091b0);
  if ((iVar1 == 0) || (iVar1 = g_str_has_suffix(param_1,&DAT_000091b4), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
