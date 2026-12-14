// 功能：CoreErrorsMapper::CleanupCoreErrorsMapper：清理 core 错误名映射表并释放静态注册状态，供进程退出/重载时回收资源。
// 名称：CleanupCoreErrorsMapper
// 地址：0x37eb90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::CoreErrorsMapper::CleanupCoreErrorsMapper() */

void Aws::Client::CoreErrorsMapper::CleanupCoreErrorsMapper(void)

{
  Delete<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
            (DAT_00688f78);
  DAT_00688f78 = (map *)0x0;
  return;
}
