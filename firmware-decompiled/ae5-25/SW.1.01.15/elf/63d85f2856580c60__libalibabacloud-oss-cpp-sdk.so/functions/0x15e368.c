// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<unsigned_int*>
// 地址：0x15e368
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<unsigned_int*>(uint *param_1,uint *param_2)

{
  _Destroy<unsigned_int*>(param_1,param_2);
  return;
}
