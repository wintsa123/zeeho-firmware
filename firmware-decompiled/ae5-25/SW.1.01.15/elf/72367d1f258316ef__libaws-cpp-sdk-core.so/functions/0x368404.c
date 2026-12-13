// 功能：功能未能确认；可见对 GetNameForError、allocator 的调用。
// 名称：GetAwsErrorForEventStreamError
// 地址：0x368404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamErrorsMapper::GetAwsErrorForEventStreamError(Aws::Utils::Event::EventStreamErrors)
    */

EventStreamErrorsMapper * __thiscall
Aws::Utils::Event::EventStreamErrorsMapper::GetAwsErrorForEventStreamError
          (EventStreamErrorsMapper *this,undefined4 param_2)

{
  char *pcVar1;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  pcVar1 = (char *)GetNameForError(param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,pcVar1,aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)this,100,asStack_48,asStack_2c,0);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  return this;
}
