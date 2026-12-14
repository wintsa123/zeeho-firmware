// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00209c6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00209dda
// 地址：0x209dda
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00209dda(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00209c6c(param_1,param_1 + 0x28,param_2,param_3);
  if (iVar1 < 0) {
    if (iVar1 == -1) {
      *(undefined4 *)(param_1 + 0x15c) = 0x18ac5;
    }
    param_3 = iVar1;
  }
  return param_3;
}
