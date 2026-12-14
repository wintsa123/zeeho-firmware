// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2cd2a、FUN_ram_02e2ce82、FUN_ram_02e2ce40、FUN_ram_02e2cee4、FUN_ram_02e2d600，根据条件分支处理。
// 名称：FUN_ram_02e31d8c
// 地址：0x2e31d8c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e31d8c(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined2 local_12;

  local_12 = param_3;
  FUN_ram_02e2cd2a(1);
  FUN_ram_02e2ce82(param_1);
  FUN_ram_02e2ce40(1);
  FUN_ram_02e2cee4(1);
  FUN_ram_02e2d600(param_2);
  FUN_ram_02e2d638(local_12);
  FUN_ram_02e2cebc(1);
  FUN_ram_02d19c30(100);
  FUN_ram_02e2ce40(0);
  FUN_ram_02e2cebc(0);
  FUN_ram_02e2cd2a(0);
  if (param_4 != 0) {
    FUN_ram_02e31d2a(param_1,param_2,&local_12,1);
  }
  return;
}
