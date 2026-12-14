// 功能：JSON 数组遍历回调：把参数中的 aws_json_value* 包装成 JsonView 并 emplace_back 到 JsonView 向量，返回 0 继续遍历。
// 名称：FUN_003e9c1c
// 地址：0x3e9c1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_003e9c1c(undefined4 param_1,undefined4 param_2,aws_json_value *param_3,undefined4 param_4,
            vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *param_5)

{
  JsonView aJStack_10 [4];
  vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *local_c;

  local_c = param_5;
  Aws::Crt::JsonView::JsonView(aJStack_10,param_3);
  std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
  emplace_back<Aws::Crt::JsonView>(local_c,aJStack_10);
  return 0;
}
