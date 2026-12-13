// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e26466
// 地址：0x2e26466
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e26466(int param_1,uint param_2,undefined4 param_3)

{
  if (0x5d < param_2) {
    return;
  }
  if (param_1 == 0) {
    FUN_ram_02ddc384(param_2,0);
    FUN_ram_02ddc3de(param_2,0);
    FUN_ram_02ddc408(param_2,0);
  }
  else {
    if (param_1 == 1) {
      FUN_ram_02e26430(param_2,param_3);
      return;
    }
    if (param_1 != 2) {
      return;
    }
    FUN_ram_02ddc384(param_2,1);
    FUN_ram_02ddc3de(param_2,1);
    FUN_ram_02ddc408(param_2,0);
  }
  FUN_ram_02ddc432(param_2,0);
  return;
}
