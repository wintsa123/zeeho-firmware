// 功能：通过过程链接表转发对 testing::PrintToString 的调用。
// 名称：PrintToString<unsigned_long_long>
// 地址：0x95740
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::PrintToString<unsigned_long_long>(testing *this,ulonglong *param_1)

{
  PrintToString<unsigned_long_long>(this,param_1);
  return;
}
