// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000940cc、FUN_000940f4、FUN_0008dd64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094c20
// 地址：0x94c20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00094c20(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000940cc(param_1 + 0x50);
  FUN_000940f4(param_1 + 0x40);
  FUN_0008dd64(param_1 + 0x24c);
  return;
}
