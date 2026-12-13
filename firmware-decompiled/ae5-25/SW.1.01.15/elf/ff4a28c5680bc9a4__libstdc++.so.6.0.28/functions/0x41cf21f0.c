// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：close
// 地址：0x41cf21f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<char>::close(int) const */

void std::messages<char>::close(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41cf21f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
