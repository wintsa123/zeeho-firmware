// 功能：调用 operator_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0012384c
// 地址：0x12384c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012384c(undefined4 *param_1,void *param_2)

{
  void *__dest;

  __dest = operator_new(0x144);
  memcpy(__dest,param_2,0x144);
  *param_1 = __dest;
  return;
}
