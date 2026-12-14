// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009d2a4
// 地址：0x9d2a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char FUN_0009d2a4(undefined4 param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(param_2 + 0x150);
  if (cVar1 == '\0') {
    return '\0';
  }
  FUN_0009ce9c();
  return cVar1;
}
