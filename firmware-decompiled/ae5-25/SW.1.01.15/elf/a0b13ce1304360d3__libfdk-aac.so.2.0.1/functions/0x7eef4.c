// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b0b4、FUN_00081b58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007eef4
// 地址：0x7eef4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007eef4(int *param_1)

{
  if (*param_1 == 0) {
    return 0xffffffff;
  }
  FUN_0009b0b4(*param_1 + 0x530);
  FUN_00081b58(param_1);
  return 0;
}
