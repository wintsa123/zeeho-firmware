// 功能：实现 __strspn_c1：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__strspn_c1
// 地址：0x41dcf138
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * __strspn_c1(byte *param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;

  if (param_2 != *param_1) {
    return (byte *)0x0;
  }
  iVar2 = 1 - (int)param_1;
  do {
    pbVar1 = param_1 + iVar2;
    param_1 = param_1 + 1;
  } while (*param_1 == param_2);
  return pbVar1;
}
