// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c46fc、FUN_001c5fb8、FUN_001c6012、FUN_001c5d54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c4720
// 地址：0x1c4720
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4720(int param_1,uint param_2)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;

  local_c = FUN_001c46fc(param_1);
  if (local_c < param_2) {
    FUN_001c5fb8(param_1,param_2 - local_c);
  }
  else if (param_2 < local_c) {
    FUN_001c6012(&local_1c,param_1 + 8,param_2);
    FUN_001c5d54(param_1,local_1c,uStack_18,uStack_14,local_10);
  }
  return;
}
