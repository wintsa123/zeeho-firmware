// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：hash
// 地址：0x25a2e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::hash(char const*, char const*) const */

void std::__cxx11::collate<char>::hash(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0025a2e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}
