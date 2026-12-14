// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00292bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00293a9c
// 地址：0x293a9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00293a9c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_3 == 0) {
    local_1c = 8;
    local_28 = 0;
    local_20 = 0;
  }
  else {
    local_28 = param_3 + 0x41;
    local_1c = 0x210;
    local_20 = 0x208;
  }
  local_24 = 0;
  local_2c = param_3;
  iVar1 = FUN_00292bac(*(undefined4 *)(param_1 + 0x3c),param_2,&local_2c,param_4);
  if (-1 < iVar1) {
    FUN_00292bac(*(undefined4 *)(param_1 + 0x3c),param_2 + 0x140,&local_2c,param_4);
  }
  return;
}
