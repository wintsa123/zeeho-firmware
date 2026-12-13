// 功能：构造 SimpleUDP 对象。
// 名称：SimpleUDP
// 地址：0x33cca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SimpleUDP(bool, unsigned int, unsigned int, bool) */

SimpleUDP * __thiscall
Aws::Net::SimpleUDP::SimpleUDP(SimpleUDP *this,bool param_1,uint param_2,uint param_3,bool param_4)

{
  undefined4 uVar1;

  if (param_1) {
    uVar1 = 2;
  }
  else {
    uVar1 = 10;
  }
  *(undefined4 *)this = uVar1;
  this[4] = (SimpleUDP)0x0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined2 *)(this + 0xc) = 0;
  std::__cxx11::string::string((string *)(this + 0x10));
  CreateSocket(this,*(int *)this,param_2,param_3,param_4);
  return this;
}
