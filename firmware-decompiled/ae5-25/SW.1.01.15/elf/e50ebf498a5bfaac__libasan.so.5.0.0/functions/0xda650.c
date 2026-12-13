// 功能：功能未能确认；可见返回表达式 local_f0 - local_e8。
// 名称：__sanitizer_get_heap_size
// 地址：0xda650
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_get_heap_size(void)

{
  undefined1 auStack_118 [40];
  int local_f0;
  int local_e8;

  FUN_000da378(auStack_118);
  FUN_000da3c8(auStack_118);
  return local_f0 - local_e8;
}
