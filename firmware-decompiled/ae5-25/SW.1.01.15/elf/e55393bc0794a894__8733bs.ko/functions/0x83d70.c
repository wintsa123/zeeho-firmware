// 功能：功能未能确认。
// 名称：proc_next_txpwr_total_dbm
// 地址：0x83d70
// 组件：8733bs.ko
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
