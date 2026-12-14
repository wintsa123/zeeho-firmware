// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36660、FUN_ram_02e36520，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e44f4a
// 地址：0x2e44f4a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44f4a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_1 != 0) && (param_1 != 1)) {
    return (bool)7;
  }
  iVar1 = FUN_ram_02e36660(param_1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e36520(param_1,param_2,param_3,param_4);
    return iVar1 != 0;
  }
  return (bool)9;
}
