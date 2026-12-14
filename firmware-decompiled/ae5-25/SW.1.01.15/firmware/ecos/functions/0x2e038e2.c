// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4a6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e038e2
// 地址：0x2e038e2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e038e2(undefined4 param_1,uint param_2)

{
  int iVar1;

  if (param_2 < 0xc) {
    return false;
  }
  iVar1 = FUN_ram_02d8b4a6(0x464d522e,param_1);
  return iVar1 != 0;
}
