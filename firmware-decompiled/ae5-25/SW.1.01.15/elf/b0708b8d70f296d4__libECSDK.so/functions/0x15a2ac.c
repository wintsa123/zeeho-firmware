// 功能：将调用转交给 AuthGroupForName。
// 名称：AuthGroupForRecord
// 地址：0x15a2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AuthGroupForRecord(undefined4 param_1,undefined4 param_2,int param_3)

{
  AuthGroupForName(param_1,param_2,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x1c));
  return;
}
