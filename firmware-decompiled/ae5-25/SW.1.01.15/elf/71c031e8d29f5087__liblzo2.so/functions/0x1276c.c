// 功能：实现 lzo1a_info：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。
// 名称：lzo1a_info
// 地址：0x1276c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1a_info(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 5;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  return 0x8000;
}
