// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e496，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6e52e
// 地址：0x2e6e52e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6e52e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = param_1;
  iVar1 = FUN_ram_02e6e496(&local_18,&local_18);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_18;
  }
  return uVar2;
}
