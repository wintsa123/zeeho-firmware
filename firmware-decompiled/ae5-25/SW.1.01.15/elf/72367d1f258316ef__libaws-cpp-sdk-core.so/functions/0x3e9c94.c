// 功能：把 JsonView 当前节点视为 JSON 数组：创建空 vector<JsonView,StlAllocator<JsonView>>，若节点存在则调用 aws_json_const_iterate_array 逐元素构造 JsonView 并追加，返回该向量。
// 名称：AsArray
// 地址：0x3e9c94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsArray() const */

vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *
Aws::Crt::JsonView::AsArray(void)

{
  vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *in_r0;
  undefined4 uVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_14 [8];

  std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::vector(in_r0);
  if (*in_r1 != 0) {
    iVar2 = *in_r1;
    uVar1 = FUN_003e9c78(auStack_14);
    aws_json_const_iterate_array(iVar2,uVar1,in_r0);
  }
  return in_r0;
}
