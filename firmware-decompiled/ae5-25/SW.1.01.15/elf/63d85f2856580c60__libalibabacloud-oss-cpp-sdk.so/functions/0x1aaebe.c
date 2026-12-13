// 功能：功能未能确认；可见对 std::streambuf::pubseekoff 的调用。
// 名称：FUN_001aaebe
// 地址：0x1aaebe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001aaebe(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  std::streambuf::pubseekoff
            (param_1,*(undefined4 *)(param_2 + 0x24),param_3,param_4,param_5,param_6);
  return param_1;
}
