// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e52ba0、FUN_ram_02e52be0、FUN_ram_02e52c0e、FUN_ram_02e52fde、FUN_ram_02e5300c，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e47f20
// 地址：0x2e47f20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e47f20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = FUN_ram_02e52ba0(param_2);
    break;
  case 1:
    uVar1 = FUN_ram_02e52be0(param_2);
    break;
  case 2:
    uVar1 = FUN_ram_02e52c0e(param_2,*param_3,param_3[1],param_3[2],param_3[3]);
    break;
  case 3:
    uVar1 = FUN_ram_02e52fde(param_2);
    break;
  case 4:
    uVar1 = FUN_ram_02e5300c(*param_2);
    break;
  case 5:
    uVar1 = FUN_ram_02e53ec8(param_2);
    break;
  case 6:
    uVar1 = FUN_ram_02e53fa2(param_2);
    break;
  case 7:
    uVar1 = FUN_ram_02e5451e(param_2);
    break;
  case 8:
    uVar1 = FUN_ram_02e54546(param_2);
    break;
  case 9:
    uVar1 = FUN_ram_02e5456a(param_2);
    break;
  case 10:
    uVar1 = FUN_ram_02e545a0(param_2);
    break;
  case 0xb:
    uVar1 = FUN_ram_02e545c4(param_2);
    break;
  case 0xc:
    uVar1 = FUN_ram_02e52fb4(param_2);
    break;
  case 0xd:
    uVar1 = FUN_ram_02e52dec(param_2,*param_3,param_3[1],param_3[2],param_3[3]);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
