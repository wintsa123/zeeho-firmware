// 功能：功能未能确认；检查条件 param_3 == 1。
// 名称：FUN_ram_02d56964
// 地址：0x2d56964
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d56964(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  if (param_3 == 1) {
    FUN_ram_02d553b6();
    return;
  }
  FUN_ram_02d5523e(param_4 & 0x1f);
  return;
}
