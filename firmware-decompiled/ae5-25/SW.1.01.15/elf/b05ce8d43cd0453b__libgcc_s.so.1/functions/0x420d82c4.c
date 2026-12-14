// 功能：实现 __gnu_satfractunsqisa：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractunsqisa
// 地址：0x420d82c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractunsqisa(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x11 == 0) {
    iVar1 = param_1 << 0xf;
  }
  else {
    iVar1 = 0x7fffffff;
  }
  return iVar1;
}
