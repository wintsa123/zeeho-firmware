// 功能：通过过程链接表转发对 std::unordered_map::emplace 的调用。
// 名称：emplace<std::thread::id_const&,std::thread>
// 地址：0x30b124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     unordered_map<std::thread::id,std::thread,std::hash<std::thread::id>,std::equal_to<std::thread::id>,std::allocator<std::pair<std::thread::id_const,std::thread>>>
     ::emplace<std::thread::id_const&,std::thread>(id *param_1,thread *param_2)

{
  emplace<std::thread::id_const&,std::thread>(param_1,param_2);
  return;
}
