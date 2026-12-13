// 功能：读取并返回 param_1 偏移 0x44 处的字段。
// 名称：_Unwind_GetCFA
// 地址：0x420d8ad8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 _Unwind_GetCFA(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}
