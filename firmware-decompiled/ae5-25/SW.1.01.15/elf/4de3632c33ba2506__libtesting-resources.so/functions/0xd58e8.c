// 功能：析构 DefaultPerThreadTestPartResultReporter 对象。
// 名称：~DefaultPerThreadTestPartResultReporter
// 地址：0xd58e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultPerThreadTestPartResultReporter::~DefaultPerThreadTestPartResultReporter()
    */

DefaultPerThreadTestPartResultReporter * __thiscall
testing::internal::DefaultPerThreadTestPartResultReporter::~DefaultPerThreadTestPartResultReporter
          (DefaultPerThreadTestPartResultReporter *this)

{
  ~DefaultPerThreadTestPartResultReporter(this);
  operator_delete(this);
  return this;
}
