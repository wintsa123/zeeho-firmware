// 功能：实现 totalordermagf64：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：totalordermagf64
// 地址：0x41f2e220
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool totalordermagf64(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = (param_2 & 0x7fffffff) == (param_4 & 0x7fffffff);
  if ((param_2 & 0x7fffffff) < (param_4 & 0x7fffffff)) {
    bVar1 = true;
  }
  else if (param_3 < param_1) {
    bVar1 = false;
  }
  return bVar1;
}
