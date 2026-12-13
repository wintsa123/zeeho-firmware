// 功能：通过过程链接表转发对 std::_Rb_tree::~_Rb_tree 的调用。
// 名称：~_Rb_tree
// 地址：0x19598
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
::~_Rb_tree(_Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
            *this)

{
  ~_Rb_tree(this);
  return;
}
