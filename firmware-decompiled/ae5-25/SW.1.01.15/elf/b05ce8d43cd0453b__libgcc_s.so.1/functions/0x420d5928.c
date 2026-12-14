// 功能：实现 __gnu_satfracthquha：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthquha
// 地址：0x420d5928
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthquha(short param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)param_1 & 0x7fffffU) >> 7;
  }
  return uVar1;
}
