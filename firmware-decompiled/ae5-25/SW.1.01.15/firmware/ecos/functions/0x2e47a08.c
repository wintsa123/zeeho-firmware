// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4e642、FUN_ram_02e4e83c、FUN_ram_02e4e910、FUN_ram_02e4e9a4、FUN_ram_02e4e9fc，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e47a08
// 地址：0x2e47a08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e47a08(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = FUN_ram_02e4e642(param_2);
    break;
  case 1:
    uVar1 = FUN_ram_02e4e83c(param_2);
    break;
  case 2:
    uVar1 = FUN_ram_02e4e910(param_2);
    break;
  case 3:
    uVar1 = FUN_ram_02e4e9a4(param_2);
    break;
  case 4:
    uVar1 = FUN_ram_02e4e9fc(param_2);
    break;
  case 5:
    uVar1 = FUN_ram_02e4ea6c(param_2);
    break;
  case 6:
    uVar1 = FUN_ram_02e4eae8(param_2,*param_3,param_3[1],param_3[2],param_3[3]);
    break;
  case 7:
    uVar1 = FUN_ram_02e4ed0c(param_2);
    break;
  case 8:
    uVar1 = FUN_ram_02e4ecb0(param_2);
    break;
  case 9:
    uVar1 = FUN_ram_02e4ed42(param_3);
    break;
  case 10:
    uVar1 = FUN_ram_02e4ed56(param_3);
    break;
  case 0xb:
    uVar1 = FUN_ram_02e4ed70(param_2);
    break;
  case 0xc:
    uVar1 = FUN_ram_02e4ee86(param_2,param_3);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
