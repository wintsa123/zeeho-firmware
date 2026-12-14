// 功能：实现 FT_RoundFix：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000，返回处理结果。
// 名称：FT_RoundFix
// 地址：0x1853c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_RoundFix(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = -(0x8000U - param_1 & 0xffff0000);
  }
  else {
    uVar1 = param_1 + 0x8000U & 0xffff0000;
  }
  return uVar1;
}
