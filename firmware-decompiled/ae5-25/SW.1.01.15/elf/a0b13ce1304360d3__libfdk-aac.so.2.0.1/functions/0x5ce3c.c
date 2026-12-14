// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053f68、FUN_0009a504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005ce3c
// 地址：0x5ce3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005ce3c(int *param_1,undefined4 param_2)

{
  if (*param_1 == 2) {
    FUN_00053f68(param_1 + 0x1a,param_1 + 0xf,param_2);
    return;
  }
  if (*param_1 == 0xc) {
    FUN_0009a504(param_1 + 0x1a,param_1 + 0xf);
    return;
  }
  return;
}
