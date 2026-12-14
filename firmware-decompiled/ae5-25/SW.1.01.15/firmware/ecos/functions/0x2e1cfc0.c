// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1cc1a、FUN_ram_02e1cdd0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1cfc0
// 地址：0x2e1cfc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1cfc0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 2) {
    FUN_ram_02e1cc1a();
  }
  else if (param_3 == 3) {
    FUN_ram_02e1cdd0();
  }
  else {
    *param_2 = 0xffffffff;
  }
  return 0;
}
