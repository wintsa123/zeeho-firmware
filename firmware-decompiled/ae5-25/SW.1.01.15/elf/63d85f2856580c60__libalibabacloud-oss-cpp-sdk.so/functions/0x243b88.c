// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0024550c、FUN_002454de，根据条件分支处理，包含循环遍历。
// 名称：FUN_00243b88
// 地址：0x243b88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00243b88(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  undefined4 local_1c;

  local_2c = param_3;
  local_28 = param_2;
  local_24[0] = param_1;
  while( true ) {
    iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_28,(__normal_iterator *)local_24);
    if (iVar1 < 0x11) {
      return;
    }
    if (local_2c == 0) break;
    local_2c = local_2c + -1;
    local_1c = FUN_0024550c(local_24[0],local_28);
    FUN_00243b88(local_1c,local_28,local_2c);
    local_28 = local_1c;
  }
  FUN_002454de(local_24[0],local_28,local_28);
  return;
}
