// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d740f4、FUN_ram_02d74120、FUN_ram_02d74138、FUN_ram_02d74150、FUN_ram_02d74168，使用字符串 "[Disp][%s:%d] Unknown CPS type : %d "，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02e3fa98
// 地址：0x2e3fa98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3fa98(undefined4 param_1,char param_2)

{
  switch(param_1) {
  case 0:
    FUN_ram_02d740f4();
    break;
  case 1:
    FUN_ram_02d74120();
    break;
  case 2:
    FUN_ram_02d74138();
    break;
  case 3:
    FUN_ram_02d74150();
    break;
  case 4:
    FUN_ram_02d74168();
    break;
  case 5:
    FUN_ram_02d74180();
    break;
  case 6:
    FUN_ram_02d74198(param_2 == '\0');
    break;
  case 7:
    FUN_ram_02d741c8();
    break;
  case 8:
    FUN_ram_02d741e0();
    break;
  case 9:
    FUN_ram_02d741b0();
    break;
  case 10:
    FUN_ram_02d741f8();
    break;
  case 0xb:
    FUN_ram_02d74210();
    break;
  case 0xc:
    FUN_ram_02d74228();
    break;
  default:
    FUN_ram_02e6869e("[Disp][%s:%d] Unknown CPS type : %d \n","DRV_CPS_Set",0x48);
  }
  return 0;
}
