// 功能：在字符串末尾追加换行后调用虚函数 Send 发送。
// 名称：SendLn
// 地址：0xbbfbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::AbstractSocketWriter::SendLn(std::__cxx11::string const&)
    */

void __thiscall
testing::internal::StreamingListener::AbstractSocketWriter::SendLn
          (AbstractSocketWriter *this,string *param_1)

{
  code *pcVar1;
  string asStack_28 [28];

  pcVar1 = *(code **)(*(int *)this + 8);
  std::operator+(asStack_28,(char *)param_1);
  (*pcVar1)(this,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return;
}
