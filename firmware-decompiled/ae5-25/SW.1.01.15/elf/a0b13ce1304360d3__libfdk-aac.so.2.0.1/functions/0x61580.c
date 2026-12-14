// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d26c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061580
// 地址：0x61580
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00061580(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x8c) == 2) {
    uVar1 = FUN_0005d26c(param_1 + 0xc4,param_1 + 0x90,param_2);
    return uVar1;
  }
  return 0;
}
