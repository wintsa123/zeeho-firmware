// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005ba10、FUN_0005d338，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005ba6c
// 地址：0x5ba6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005ba6c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0005ba10(param_1,param_3);
  if (iVar1 == 0) {
    FUN_0005d338(param_1 + 0x260,param_2,param_3);
    return 0;
  }
  return iVar1;
}
