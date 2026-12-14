// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156f4ee、FUN_4156fe8a、FUN_4156f0ca、FUN_4156fec8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156cdb8
// 地址：0x4156cdb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156cdb8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_14;

  local_14 = param_2;
  FUN_4156f4ee(param_1,param_2 + 0x14,param_3,param_4,param_1);
  local_14 = *(int *)(param_2 + 0x1c);
  if (*(int *)(local_14 + 0xc) == 0) {
    local_14 = local_14 + 8;
  }
  else {
    local_14 = *(int *)(local_14 + 0x14);
  }
  while (local_14 != *(int *)(param_2 + 0x1c) + 8) {
    FUN_4156fe8a(param_1,local_14 + 0xc);
    FUN_4156f0ca(&local_14);
  }
  local_14 = *(int *)(param_2 + 0x18);
  if (*(int *)(local_14 + 0xc) == 0) {
    local_14 = local_14 + 8;
  }
  else {
    local_14 = *(int *)(local_14 + 0x14);
  }
  while (local_14 != *(int *)(param_2 + 0x18) + 8) {
    FUN_4156fec8(param_1,local_14 + 0xc,local_14 + 0x10);
    FUN_4156f0ca(&local_14);
  }
  return param_1;
}
