// 功能：实现 xmlSAXVersion：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xdeedbeaf、0xb7e81，返回处理结果。
// 名称：xmlSAXVersion
// 地址：0xb8da4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSAXVersion(undefined4 *param_1,int param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 2) {
    param_1[0x1b] = 0xdeedbeaf;
    param_1[0x1d] = 0xb7e81;
    param_1[0x1e] = 0xb6b9d;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x1f] = 0;
  }
  else {
    if (param_2 != 1) {
      return 0xffffffff;
    }
    param_1[0x1b] = 1;
    param_1[0xe] = 0xb73c1;
    param_1[0xf] = 0xb6b31;
  }
  *param_1 = 0xb84c5;
  param_1[0x1a] = 0xb8529;
  param_1[1] = 0xb68ed;
  param_1[2] = 0xb6901;
  param_1[3] = 0xb6911;
  param_1[4] = 0xb6a5d;
  param_1[5] = 0xb8c31;
  param_1[0x18] = 0xb6aa1;
  param_1[6] = 0xb8b41;
  param_1[8] = 0xb8951;
  param_1[9] = 0xb88dd;
  param_1[7] = 0xb884d;
  param_1[10] = 0xb8a71;
  param_1[0xb] = 0xb6921;
  param_1[0xc] = 0xb6cdd;
  param_1[0xd] = 0xb6aad;
  param_1[0x10] = 0xb6bfd;
  param_1[0x11] = 0xb8325;
  param_1[0x12] = 0xb8325;
  param_1[0x19] = 0xb8789;
  param_1[0x13] = 0xb8691;
  param_1[0x14] = 0xb870d;
  param_1[0x15] = 0x333b5;
  param_1[0x16] = 0x33265;
  param_1[0x17] = 0x33265;
  return 0;
}
