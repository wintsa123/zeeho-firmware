// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4b0d2、FUN_ram_02e4b02c、FUN_ram_02e4aeec、FUN_ram_02e4b06e、FUN_ram_02e4b078，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e47e64
// 地址：0x2e47e64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e47e64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    FUN_ram_02e4b0d2(param_3);
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = FUN_ram_02e4b02c(param_2,param_3);
    break;
  case 2:
    uVar1 = FUN_ram_02e4aeec(param_2);
    break;
  case 3:
    uVar1 = FUN_ram_02e4b06e(param_3);
    break;
  case 4:
    uVar1 = FUN_ram_02e4b078(param_3);
    break;
  case 5:
    uVar1 = FUN_ram_02e4b082(param_3);
    break;
  case 6:
    uVar1 = FUN_ram_02e4b08c(param_3);
    break;
  case 7:
    uVar1 = FUN_ram_02e4b096(param_3);
    break;
  case 8:
    uVar1 = FUN_ram_02e4df14(param_2,param_3);
    break;
  case 9:
    uVar1 = FUN_ram_02e4df1e(param_3);
    break;
  case 10:
    uVar1 = FUN_ram_02e4df92(param_2,param_3);
  }
  return uVar1;
}
