// 功能：销毁线程包装对象：对象非空时先销毁其偏移 0x20 处的线程名称字符串，再以对象首个字段保存的分配器释放包装对象本身。
// 名称：FUN_0056ce9a
// 地址：0x56ce9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056ce9a(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_string_destroy(param_1[8]);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
