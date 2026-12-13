// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：sputn
// 地址：0x41d08b3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::sputn(char const*, int) */

void std::streambuf::sputn(char *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41d08b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x30))();
  return;
}
