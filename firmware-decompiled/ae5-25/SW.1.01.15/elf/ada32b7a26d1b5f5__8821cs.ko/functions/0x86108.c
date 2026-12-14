// 功能：实现 proc_next_txpwr_total_dbm：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：proc_next_txpwr_total_dbm
// 地址：0x86108
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint * proc_next_txpwr_total_dbm(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;

  bVar1 = (char)*param_3 + 1;
  if (bVar1 < 10) {
    *param_3 = (uint)bVar1;
    param_3[1] = 0;
  }
  else {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
