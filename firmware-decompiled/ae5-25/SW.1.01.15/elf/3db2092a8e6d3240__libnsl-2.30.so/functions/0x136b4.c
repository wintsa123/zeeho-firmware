// 功能：实现 ypprot_err：处理相关业务逻辑；操作全局量 DAT_0001a480，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ypprot_err
// 地址：0x136b4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int ypprot_err(int param_1)

{
  if (param_1 + 8U < 0xb) {
    return (int)(char)(&DAT_0001a480)[param_1];
  }
  return 6;
}
