// 功能：实现 nl_syserr2nlerr：处理相关业务逻辑；使用字符串 "Attribute max length exceeded"，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_syserr2nlerr
// 地址：0x1a67c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_syserr2nlerr(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_1 - 1U < 0x69) {
    return (int)"Attribute max length exceeded"[param_1 + 0x1f];
  }
  return 1;
}
