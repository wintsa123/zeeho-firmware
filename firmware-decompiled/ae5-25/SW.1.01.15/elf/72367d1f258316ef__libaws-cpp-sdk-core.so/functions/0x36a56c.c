// 功能：用 NewArray 分配 JsonView 数组并以 ArrayDeleter 包装为 std::unique_ptr<JsonView[]> 返回。
// 名称：MakeUniqueArray<Aws::Utils::Json::JsonView>
// 地址：0x36a56c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Json::JsonView, Aws::ArrayDeleter<Aws::Utils::Json::JsonView> >
   Aws::MakeUniqueArray<Aws::Utils::Json::JsonView>(unsigned int, char const*) */

Aws * __thiscall
Aws::MakeUniqueArray<Aws::Utils::Json::JsonView>(Aws *this,uint param_1,char *param_2)

{
  JsonView *pJVar1;

  pJVar1 = NewArray<Aws::Utils::Json::JsonView>(param_1,param_2);
  std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::Json::JsonView>,void>
            ((unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>> *
             )this,pJVar1);
  return this;
}
