// 功能：实现 fmaxf32：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：fmaxf32
// 地址：0x41f3c44c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f3c46c) */
/* WARNING: Removing unreachable block (ram,0x41f3c472) */
/* WARNING: Removing unreachable block (ram,0x41f3c486) */
/* WARNING: Removing unreachable block (ram,0x41f3c490) */
/* WARNING: Removing unreachable block (ram,0x41f3c494) */
/* WARNING: Removing unreachable block (ram,0x41f3c498) */
/* WARNING: Removing unreachable block (ram,0x41f3c47c) */

float fmaxf32(float __x,float __y)

{
  if (__x < __y) {
    __x = __y;
  }
  return __x;
}
