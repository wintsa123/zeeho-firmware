// 功能：实现 telldir：处理相关业务逻辑；返回处理结果。
// 名称：telldir
// 地址：0x41de18d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long telldir(DIR *__dirp)

{
  return *(long *)(__dirp + 0x14);
}
