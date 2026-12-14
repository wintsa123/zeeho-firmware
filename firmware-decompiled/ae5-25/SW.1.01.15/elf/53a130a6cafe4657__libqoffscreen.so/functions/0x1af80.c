// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x8000、0x10000，返回处理结果。
// 名称：FUN_0001af80
// 地址：0x1af80
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

uint FUN_0001af80(int param_1,int param_2)

{
  longlong lVar1;

  lVar1 = (longlong)param_2 * (longlong)param_1 +
          (ulonglong)((int)((longlong)param_2 * (longlong)param_1 >> 0x3f) + 0x8000);
  return (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
}
