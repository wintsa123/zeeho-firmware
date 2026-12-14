// 功能：发送携带迭代编号的 "event=TestIterationStart&iteration=..." 行。
// 名称：OnTestIterationStart
// 地址：0xbc484
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::OnTestIterationStart(testing::UnitTest const&, int) */

void __thiscall
testing::internal::StreamingListener::OnTestIterationStart
          (StreamingListener *this,UnitTest *param_1,int param_2)

{
  int local_44;
  UnitTest *local_40;
  StreamingListener *local_3c;
  string asStack_38 [24];
  internal aiStack_20 [24];

  local_44 = param_2;
  local_40 = param_1;
  local_3c = this;
  StreamableToString<int>(aiStack_20,&local_44);
  std::operator+((char *)asStack_38,(string *)"event=TestIterationStart&iteration=");
  SendLn(local_3c,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::~string((string *)aiStack_20);
  return;
}
