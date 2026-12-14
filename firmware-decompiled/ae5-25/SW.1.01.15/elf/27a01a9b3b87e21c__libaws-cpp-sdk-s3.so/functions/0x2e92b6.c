// 功能：实现 Delete<std::thread>：清理、释放相关资源或注销对象；调用 std::is_polymorphic<std::thread>::value, void>::type Aws::Delete<std::thread>、Aws::Delete<std::thread>、std::thread::~thread、Aws::Free，根据条件分支处理。
// 名称：Delete<std::thread>
// 地址：0x2e92b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<std::thread>::value, void>::type
   Aws::Delete<std::thread>(std::thread*) */

void Aws::Delete<std::thread>(thread *param_1)

{
  if (param_1 != (thread *)0x0) {
    std::thread::~thread(param_1);
    Aws::Free(param_1);
  }
  return;
}
