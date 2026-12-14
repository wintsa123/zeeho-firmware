// 功能：实现 _S_copy_chars：复制、移动或整理数据；调用 std::__cxx11::string::_S_copy_chars、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_S_copy_chars
// 地址：0x41d093f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_S_copy_chars(char*, char const*, char const*) */

void std::__cxx11::string::_S_copy_chars(char *param_1,char *param_2,char *param_3)

{
  size_t __n;

  __n = (int)param_3 - (int)param_2;
  if (__n == 1) {
    *param_1 = *param_2;
    return;
  }
  if (__n == 0) {
    return;
  }
  memcpy(param_1,param_2,__n);
  return;
}
