// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ede8
// 地址：0x2ede8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_0002ede8(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((char *)*param_1 != (char *)0x0) {
    bVar1 = *(char *)*param_1 == '\x03';
  }
  return bVar1;
}
