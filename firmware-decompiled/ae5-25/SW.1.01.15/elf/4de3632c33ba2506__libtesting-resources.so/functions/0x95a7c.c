// 功能：通过过程链接表转发对 testing::internal::GTestFlagSaver::~GTestFlagSaver 的调用。
// 名称：~GTestFlagSaver
// 地址：0x95a7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::GTestFlagSaver::~GTestFlagSaver(GTestFlagSaver *this)

{
  ~GTestFlagSaver(this);
  return;
}
