// 功能：实现 xsgetn：处理相关业务逻辑；调用 fd、read、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xsgetn
// 地址：0x41cb4dd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::xsgetn(char*, int) */

ssize_t __thiscall
std::__basic_file<char>::xsgetn(__basic_file<char> *this,char *param_1,int param_2)

{
  int *piVar1;
  int __fd;
  ssize_t sVar2;

  do {
    __fd = fd(this);
    sVar2 = read(__fd,param_1,param_2);
    if (sVar2 != -1) {
      return sVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return -1;
}
