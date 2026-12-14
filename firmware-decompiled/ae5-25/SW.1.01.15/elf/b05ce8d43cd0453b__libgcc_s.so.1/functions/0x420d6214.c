// 功能：实现 __gnu_satfractdaudq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractdaudq
// 地址：0x420d6214
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractdaudq(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    return 0;
  }
  if ((int)param_2 < 0 || (param_1 < 0 || (param_2 & 0x7fffffff) != 0)) {
    return -1;
  }
  return (ulonglong)(uint)(param_1 << 1) << 0x20;
}
