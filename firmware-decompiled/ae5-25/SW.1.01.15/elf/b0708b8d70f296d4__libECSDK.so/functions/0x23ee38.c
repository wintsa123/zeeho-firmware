// 功能：功能未能确认；可见函数指针操作。
// 名称：transform
// 地址：0x23ee38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::collate<char>::transform(char const*, char const*) const */

char * std::collate<char>::transform(char *param_1,char *param_2)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
