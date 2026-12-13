// 功能：析构 LoggingEnabled 对象。
// 名称：~LoggingEnabled
// 地址：0x2b2a8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LoggingEnabled::~LoggingEnabled() */

LoggingEnabled * __thiscall Aws::S3::Model::LoggingEnabled::~LoggingEnabled(LoggingEnabled *this)

{
  std::__cxx11::string::~string((string *)(this + 0x2c));
  std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::~vector
            ((vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *)
             (this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
