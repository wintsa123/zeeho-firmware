// 功能：实现 FT_MulFix：处理相关业务逻辑；读写参数对象字段，使用常量 0x8000、0x10000，返回处理结果。
// 名称：FT_MulFix
// 地址：0x18794
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_MulFix(int param_1,int param_2)

{
  longlong lVar1;

  lVar1 = (longlong)param_2 * (longlong)param_1 +
          (ulonglong)((int)((longlong)param_2 * (longlong)param_1 >> 0x3f) + 0x8000);
  return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}
