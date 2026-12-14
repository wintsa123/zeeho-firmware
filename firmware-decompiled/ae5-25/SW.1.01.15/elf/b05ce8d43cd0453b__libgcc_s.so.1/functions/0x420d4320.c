// 功能：实现 __gnu_ussubuqq3：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_ussubuqq3
// 地址：0x420d4320
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ussubuqq3(byte param_1,byte param_2)

{
  int iVar1;

  if ((uint)param_1 < (uint)param_2) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1 - (uint)param_2;
  }
  return iVar1;
}
