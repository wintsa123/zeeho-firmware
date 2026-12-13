// 功能：通过过程链接表转发对 testing::internal::GTestLog::~GTestLog 的调用。
// 名称：~GTestLog
// 地址：0x99188
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::GTestLog::~GTestLog(GTestLog *this)

{
  ~GTestLog(this);
  return;
}
