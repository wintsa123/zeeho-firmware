// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c50d2、FUN_001bbc28、FUN_001bbc0e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf8cc
// 地址：0x1bf8cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bf8cc(undefined4 param_1,int *param_2)

{
  undefined4 local_c;

  if ((*(byte *)(param_2 + 2) - 6 < 2) && (*param_2 != 0)) {
    local_c = FUN_001c50d2(*param_2);
    FUN_001bbc28(param_1,&local_c);
  }
  else {
    FUN_001bbc0e(param_1);
  }
  return param_1;
}
