// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d553b6、FUN_ram_02d5523e，根据条件分支处理。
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
