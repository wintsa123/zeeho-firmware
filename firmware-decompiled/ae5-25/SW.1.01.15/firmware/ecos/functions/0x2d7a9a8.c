// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d76f44、FUN_ram_02d77c34，根据条件分支处理。
// 名称：FUN_ram_02d7a9a8
// 地址：0x2d7a9a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a9a8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d76f44();
  if (iVar1 == 0) {
    FUN_ram_02d77c34(param_1);
  }
  return;
}
