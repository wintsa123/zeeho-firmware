// 功能：设置日志级别包装：取记录器内部实现，把新级别传给级别设置辅助 FUN_00569378（作用于实现内偏移 0x10 的级别字段），固定返回 0。
// 名称：FUN_00569668
// 地址：0x569668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00569668(int param_1,undefined4 param_2)

{
  FUN_00569378(*(int *)(param_1 + 8) + 0x10,param_2);
  return 0;
}
