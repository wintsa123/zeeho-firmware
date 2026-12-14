// 功能：实现 _Destroy<std::thread>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::thread>、thread::~thread，返回处理结果。
// 名称：_Destroy<std::thread>
// 地址：0x219800
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::thread>(std::thread*) */

void std::_Destroy<std::thread>(thread *param_1)

{
  thread::~thread(param_1);
  return;
}
