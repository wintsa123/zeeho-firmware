// 功能：功能未能确认；可见函数指针操作。
// 名称：transform
// 地址：0x41cf2418
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::collate<char>::transform(char const*, char const*) const */

char * std::collate<char>::transform(char *param_1,char *param_2)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
