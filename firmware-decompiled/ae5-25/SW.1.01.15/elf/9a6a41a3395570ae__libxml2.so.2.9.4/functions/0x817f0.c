// 功能：实现 xmlStrchr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlStrchr
// 地址：0x817f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlStrchr(byte *param_1,uint param_2)

{
  byte bVar1;

  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    while( true ) {
      if (bVar1 == 0) {
        return (byte *)0x0;
      }
      if (param_2 == bVar1) break;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
  }
  return param_1;
}
