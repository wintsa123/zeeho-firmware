// 功能：实现 __cmpdi2：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__cmpdi2
// 地址：0x420d12f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __cmpdi2(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_2 < param_4) {
    return 0;
  }
  if (param_2 <= param_4) {
    if (param_1 < param_3) {
      return 0;
    }
    if (param_1 <= param_3) {
      return 1;
    }
  }
  return 2;
}
