// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0xe0d30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~deque
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  ~deque(this);
  return;
}
