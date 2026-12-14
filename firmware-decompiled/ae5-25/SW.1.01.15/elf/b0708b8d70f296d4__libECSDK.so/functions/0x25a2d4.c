// 功能：实现 transform：转换、编码或序列化数据；读写参数对象字段，返回处理结果。
// 名称：transform
// 地址：0x25a2d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::transform(char const*, char const*) const */

char * std::__cxx11::collate<char>::transform(char *param_1,char *param_2)

{
  (**(code **)(*(int *)param_2 + 0xc))();
  return param_1;
}
