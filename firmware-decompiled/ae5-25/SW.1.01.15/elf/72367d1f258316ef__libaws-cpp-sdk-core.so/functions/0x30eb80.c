// 功能：通过过程链接表转发对 std::unique_ptr::~unique_ptr 的调用。
// 名称：~unique_ptr
// 地址：0x30eb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::~unique_ptr
          (unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *this)

{
  ~unique_ptr(this);
  return;
}
