// 功能：释放堆内存（free）。
// 名称：FUN_00019df8
// 地址：0x19df8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019df8(void *param_1)

{
  free(param_1);
  return;
}
