// 功能：通过过程链接表转发对 std::pmr::new_delete_resource 的调用。
// 名称：new_delete_resource
// 地址：0x41c995c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::pmr::new_delete_resource(void)

{
  new_delete_resource();
  return;
}
