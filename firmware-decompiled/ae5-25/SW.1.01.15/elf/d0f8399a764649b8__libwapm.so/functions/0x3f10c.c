// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f03a、LZCOUNT、FUN_0003c4d4、FUN_0003c216，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f10c
// 地址：0x3f10c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003f10c(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    FUN_0003f03a(param_1,param_2,(0x1f - LZCOUNT(param_2 - param_1 >> 2)) * 2);
    if (param_2 - param_1 < 0x41) {
      FUN_0003c4d4(param_1,param_2);
      return;
    }
    iVar1 = param_1 + 0x40;
    FUN_0003c4d4(param_1,iVar1);
    for (; param_2 != iVar1; iVar1 = iVar1 + 4) {
      FUN_0003c216(iVar1);
    }
  }
  return;
}
