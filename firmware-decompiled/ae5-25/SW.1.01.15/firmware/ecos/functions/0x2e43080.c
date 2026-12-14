// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3b648，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e43080
// 地址：0x2e43080
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43080(int param_1,uint *param_2,uint *param_3)

{
  ushort local_2c;
  ushort local_2a;

  local_2c = 0;
  local_2a = 0;
  if (param_1 == 0) {
    FUN_ram_02e3b648(0,&local_2c);
    *param_2 = (uint)local_2c;
    *param_3 = (uint)local_2a;
    return 0;
  }
  return 1;
}
