// 功能：实现 ts_option：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ts_option
// 地址：0x110a4
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

undefined4 ts_option(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined4 *)(param_1 + 0x10) = param_4;
    return 0;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x14) = param_3;
  }
  return 0;
}
