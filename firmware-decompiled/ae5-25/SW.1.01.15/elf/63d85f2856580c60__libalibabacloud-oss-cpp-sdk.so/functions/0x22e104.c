// 功能：功能未能确认；可见函数指针操作。
// 名称：narrow
// 地址：0x22e104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::narrow(char, char) const */

ctype<char> __thiscall std::ctype<char>::narrow(ctype<char> *this,char param_1,char param_2)

{
  ctype<char> cVar1;

  if (this[(byte)param_1 + 0x11d] == (ctype<char>)0x0) {
    cVar1 = (ctype<char>)(**(code **)(*(int *)this + 0x20))(this,param_1,param_2);
    if (cVar1 != (ctype<char>)param_2) {
      this[(byte)param_1 + 0x11d] = cVar1;
    }
  }
  else {
    cVar1 = this[(byte)param_1 + 0x11d];
  }
  return cVar1;
}
