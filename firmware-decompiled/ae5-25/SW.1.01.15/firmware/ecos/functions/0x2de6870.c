// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8ae48、FUN_ram_02de6864，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02de6870
// 地址：0x2de6870
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6870(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d8ae48();
  if (iVar1 != 0) {
    FUN_ram_02de6864(param_1);
  }
  return iVar1;
}
