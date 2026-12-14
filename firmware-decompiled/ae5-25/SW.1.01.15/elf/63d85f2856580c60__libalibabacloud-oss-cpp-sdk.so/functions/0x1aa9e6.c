// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aaf1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa9e6
// 地址：0x1aa9e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001aa9e6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = std::operator&(param_7,8);
  if (iVar1 != 0) {
    *(undefined1 *)(param_2 + 0x98) = 0;
  }
  iVar1 = std::operator&(param_7,0x10);
  if (iVar1 != 0) {
    *(undefined1 *)(param_2 + 0x99) = 0;
  }
  FUN_001aaf1a(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}
