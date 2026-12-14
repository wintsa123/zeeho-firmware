// 功能：实现 __gnu_mulusq3：处理相关业务逻辑；调用 block，读写参数对象字段，返回处理结果。
// 名称：__gnu_mulusq3
// 地址：0x420d2a68
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e6c) */

undefined4 __gnu_mulusq3(uint param_1,uint param_2)

{
  return (int)((ulonglong)param_2 * (ulonglong)param_1 + 0x80000000 >> 0x20);
}
