// 功能：实现 __negdi2：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__negdi2
// 地址：0x420d12e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __negdi2(int param_1,int param_2)

{
  param_2 = -param_2;
  if (param_1 != 0) {
    param_2 = param_2 + -1;
  }
  return CONCAT44(param_2,-param_1);
}
